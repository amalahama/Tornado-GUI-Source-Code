import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSpace;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;
import java.io.*;
import java.nio.file.*;
import java.util.*;

public class LoadAllVsegs extends GhidraScript {
    @Override
    public void run() throws Exception {
        println("=== LOADING ALL 67 VSEGs INTO GHIDRA PROGRAM ===");
        
        File vsegsDir = new File("O:\\PROGRAMACION\\GEMINI ANTIGRAVITY\\TORNADO PROJ\\GUI_DECOMP\\unpacked\\vsegs");
        if (!vsegsDir.exists()) {
            printerr("VSEGs directory not found: " + vsegsDir.getAbsolutePath());
            return;
        }

        Memory mem = currentProgram.getMemory();
        AddressSpace ram = currentProgram.getAddressFactory().getAddressSpace("ram");
        
        // Base segment for VSEGs: 0x6500
        int baseSeg = 0x6500;
        int loadedCount = 0;
        long totalBytes = 0;

        for (int i = 1; i <= 75; i++) {
            String fname = String.format("vseg_%02d.bin", i);
            File f = new File(vsegsDir, fname);
            if (!f.exists()) {
                continue;
            }

            byte[] codeBytes = Files.readAllBytes(f.toPath());
            if (codeBytes.length == 0) {
                continue;
            }

            int currentSeg = baseSeg;
            Address blockStart = ram.getAddress(((long)currentSeg << 4));
            String blockName = String.format("VSEG_%02d", i);

            // Check if block already exists
            MemoryBlock existing = mem.getBlock(blockName);
            if (existing != null) {
                mem.removeBlock(existing, monitor);
            }

            ByteArrayInputStream bais = new ByteArrayInputStream(codeBytes);
            MemoryBlock newBlock = mem.createInitializedBlock(
                blockName,
                blockStart,
                bais,
                codeBytes.length,
                monitor,
                false
            );

            newBlock.setRead(true);
            newBlock.setWrite(false);
            newBlock.setExecute(true);
            newBlock.setComment(String.format("Zortech C++ VCM Overlay #%d (original length %d bytes)", i, codeBytes.length));

            loadedCount++;
            totalBytes += codeBytes.length;
            println(String.format("Loaded %-10s at [%s - %s] (%d bytes)",
                blockName, newBlock.getStart(), newBlock.getEnd(), codeBytes.length));

            // Set baseSeg for next block to be after this block with 16-byte alignment
            int paragraphsNeeded = (codeBytes.length + 15) / 16 + 2; // +2 for safety cushion
            baseSeg += paragraphsNeeded;
        }

        println(String.format("\nSuccessfully created and loaded %d VSEG blocks (%d bytes total, final segment: 0x%X).",
            loadedCount, totalBytes, baseSeg));
        println("=== VSEG MEMORY INJECTION COMPLETE ===");
    }
}
