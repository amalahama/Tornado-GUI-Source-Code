import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSpace;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;

public class InspectMemoryBlocks extends GhidraScript {
    @Override
    public void run() throws Exception {
        println("=== INSPECTING MEMORY BLOCKS OF " + currentProgram.getName() + " ===");
        Memory mem = currentProgram.getMemory();
        for (MemoryBlock block : mem.getBlocks()) {
            println(String.format("Block: %-15s [%s - %s] (size: 0x%X) rwx:%c%c%c",
                block.getName(),
                block.getStart(),
                block.getEnd(),
                block.getSize(),
                block.isRead() ? 'r' : '-',
                block.isWrite() ? 'w' : '-',
                block.isExecute() ? 'x' : '-'
            ));
        }
        println("\nAddress Spaces:");
        for (AddressSpace sp : currentProgram.getAddressFactory().getAddressSpaces()) {
            println("  Space: " + sp.getName() + " (type: " + sp.getType() + ", size: " + sp.getSize() + ")");
        }
        println("====================================================");
    }
}
