import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class ExportDecompiledCode extends GhidraScript {
    @Override
    public void run() throws Exception {
        println("=== EXPORTING DECOMPILED FUNCTIONS FROM GHIDRA ===");
        
        File srcDir = new File("O:\\PROGRAMACION\\GEMINI ANTIGRAVITY\\TORNADO PROJ\\GUI_DECOMP\\src");
        srcDir.mkdirs();

        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);

        File outFile = new File(srcDir, "amp_root_decompiled_sample.c");
        PrintWriter pw = new PrintWriter(new FileWriter(outFile));

        pw.println("// =============================================================");
        pw.println("// Tornado AMP.EXE - Decompiled Code Sample (Ghidra 12.1.4)");
        pw.println("// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime");
        pw.println("// =============================================================\n");

        int count = 0;
        int maxSample = 25; // export first 25 functions as a sample
        FunctionIterator funcs = currentProgram.getFunctionManager().getFunctions(true);

        while (funcs.hasNext() && count < maxSample) {
            Function f = funcs.next();
            DecompileResults res = decomp.decompileFunction(f, 30, monitor);
            if (res != null && res.decompileCompleted()) {
                String cCode = res.getDecompiledFunction().getC();
                pw.println("// Function: " + f.getName() + " at " + f.getEntryPoint());
                pw.println(cCode);
                pw.println("\n// -------------------------------------------------------------\n");
                count++;
                println("Decompiled function: " + f.getName() + " at " + f.getEntryPoint());
            }
        }

        pw.close();
        decomp.dispose();

        println(String.format("Successfully exported %d functions to: %s", count, outFile.getAbsolutePath()));
        println("=== DECOMPILATION SAMPLE COMPLETE ===");
    }
}
