import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;
import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;
import java.util.*;

public class DisassembleAndExportAll extends GhidraScript {
    @Override
    public void run() throws Exception {
        println("=== DISASSEMBLING AND EXPORTING ALL VSEGs AND ROOT FUNCTIONS ===");

        Memory mem = currentProgram.getMemory();
        FunctionManager fm = currentProgram.getFunctionManager();

        int createdFuncs = 0;

        // 1. Scan memory blocks for function prologues
        println("[*] Scanning for function prologues (45 55 8B EC / 55 8B EC)...");
        for (MemoryBlock block : mem.getBlocks()) {
            if (!block.isExecute()) continue;
            
            String bName = block.getName();
            Address start = block.getStart();
            long size = block.getSize();
            if (size > 65536) size = 65536; // safety for 16-bit blocks

            byte[] b = new byte[(int)size];
            int read = mem.getBytes(start, b);

            for (int i = 0; i < read - 3; i++) {
                boolean isFar = (b[i] == 0x45 && b[i+1] == 0x55 && (b[i+2] & 0xFF) == 0x8B && (b[i+3] & 0xFF) == 0xEC);
                boolean isNear = (!isFar && b[i] == 0x55 && (b[i+1] & 0xFF) == 0x8B && (b[i+2] & 0xFF) == 0xEC);

                if (isFar || isNear) {
                    Address funcAddr = start.add(i);
                    Function existing = fm.getFunctionAt(funcAddr);
                    if (existing == null) {
                        try {
                            disassemble(funcAddr);
                            String funcName = String.format("%s_%s_%04X", bName, isFar ? "far" : "near", i);
                            createFunction(funcAddr, funcName);
                            createdFuncs++;
                        } catch (Exception e) {
                            // continue
                        }
                    }
                }
            }
        }

        println(String.format("[*] Scan complete. Newly created %d functions. Total functions in program: %d",
            createdFuncs, fm.getFunctionCount()));

        // 2. Decompile and export by modules
        File srcDir = new File("O:\\PROGRAMACION\\GEMINI ANTIGRAVITY\\TORNADO PROJ\\GUI_DECOMP\\src");
        srcDir.mkdirs();

        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);

        // Group functions by block prefix
        Map<String, List<Function>> moduleMap = new TreeMap<>();
        for (Function f : fm.getFunctions(true)) {
            Address ep = f.getEntryPoint();
            MemoryBlock blk = mem.getBlock(ep);
            String blkName = (blk != null) ? blk.getName() : "UNKNOWN";

            String group;
            if (blkName.startsWith("VSEG_")) {
                int vnum = Integer.parseInt(blkName.substring(5));
                if (vnum <= 20) group = "vseg_01_to_20";
                else if (vnum <= 40) group = "vseg_21_to_40";
                else if (vnum <= 60) group = "vseg_41_to_60";
                else group = "vseg_61_to_75";
            } else if (blkName.startsWith("CODE_")) {
                int cnum = Integer.parseInt(blkName.substring(5));
                if (cnum < 30) group = "root_code_00_to_29";
                else if (cnum < 60) group = "root_code_30_to_59";
                else group = "root_code_60_to_77";
            } else {
                group = "root_misc";
            }

            moduleMap.computeIfAbsent(group, k -> new ArrayList<>()).add(f);
        }

        println("[*] Exporting decompiled modules...");
        for (Map.Entry<String, List<Function>> entry : moduleMap.entrySet()) {
            String modName = entry.getKey();
            List<Function> funcs = entry.getValue();

            File outFile = new File(srcDir, modName + ".c");
            PrintWriter pw = new PrintWriter(new FileWriter(outFile));

            pw.println("// =============================================================");
            pw.println("// Tornado AMP.EXE Decompiled Module: " + modName);
            pw.println("// Functions count: " + funcs.size());
            pw.println("// =============================================================\n");
            pw.println("#include \"include/tornado_ipc.h\"\n");

            int decompSuccess = 0;
            for (Function f : funcs) {
                DecompileResults res = decomp.decompileFunction(f, 20, monitor);
                if (res != null && res.decompileCompleted()) {
                    String cCode = res.getDecompiledFunction().getC();
                    pw.println("// Function: " + f.getName() + " at " + f.getEntryPoint());
                    pw.println(cCode);
                    pw.println("\n// -------------------------------------------------------------\n");
                    decompSuccess++;
                } else {
                    pw.println("// Failed to decompile function: " + f.getName() + " at " + f.getEntryPoint() + "\n");
                }
            }

            pw.close();
            println(String.format("  Exported %-25s: %4d / %4d functions -> %s",
                modName + ".c", decompSuccess, funcs.size(), outFile.getName()));
        }

        decomp.dispose();
        println("=== DISASSEMBLY AND MODULAR EXPORT COMPLETE ===");
    }
}
