// Export decompiler output without presenting it as original source.
// @category Recovery
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import java.io.*;
import java.nio.charset.StandardCharsets;

public class ExportRecovery extends GhidraScript {
    public void run() throws Exception {
        File target = new File(getScriptArgs()[0], currentProgram.getName());
        target.mkdirs();
        DecompInterface decompiler = new DecompInterface();
        decompiler.openProgram(currentProgram);
        int success = 0, failed = 0, external = 0;
        try (PrintWriter code = new PrintWriter(new File(target, "decompiled.c"), "UTF-8");
             PrintWriter index = new PrintWriter(new File(target, "decompile-index.tsv"), "UTF-8")) {
            code.println("/* Ghidra generated pseudocode. Not original source; not buildable without reconstruction. */");
            index.println("address\tname\tstatus\terror");
            FunctionIterator functions = currentProgram.getFunctionManager().getFunctions(true);
            while (functions.hasNext() && !monitor.isCancelled()) {
                Function function = functions.next();
                if (function.isExternal()) { external++; continue; }
                DecompileResults result = decompiler.decompileFunction(function, 10, monitor);
                String address = function.getEntryPoint().toString();
                if (result.decompileCompleted() && result.getDecompiledFunction() != null) {
                    code.println("\n/* Address: " + address + " | " + function.getName() + " */");
                    code.println(result.getDecompiledFunction().getC());
                    index.println(address + "\t" + function.getName() + "\tok\t");
                    success++;
                } else {
                    String error = result.getErrorMessage().replace('\n', ' ').replace('\t', ' ');
                    index.println(address + "\t" + function.getName() + "\tfailed\t" + error);
                    failed++;
                }
                if ((success + failed) % 250 == 0) {
                    println("RECOVERY_PROGRESS success=" + success + " failed=" + failed);
                    code.flush(); index.flush();
                }
            }
        } finally { decompiler.dispose(); }
        try (PrintWriter summary = new PrintWriter(new File(target, "summary.txt"), "UTF-8")) {
            summary.println("success=" + success);
            summary.println("failed=" + failed);
            summary.println("external_skipped=" + external);
        }
        println("RECOVERY_COMPLETE success=" + success + " failed=" + failed);
    }
}
