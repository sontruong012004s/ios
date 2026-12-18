# Ghidra Jython script: export actual decompiler output and track failures.
# @category Recovery
import os
import codecs
import json
from ghidra.app.decompiler import DecompInterface

target = os.path.join(getScriptArgs()[0], currentProgram.getName())
if not os.path.isdir(target):
    os.makedirs(target)
decompiler = DecompInterface()
decompiler.openProgram(currentProgram)
success, failed, external = 0, 0, 0
code = codecs.open(os.path.join(target, 'decompiled.c'), 'w', 'utf-8')
index = codecs.open(os.path.join(target, 'decompile-index.tsv'), 'w', 'utf-8')
try:
    code.write(u'/* Ghidra pseudocode; not original source and not directly buildable. */\n')
    index.write(u'address\tname\tstatus\terror\n')
    metadata_path = os.path.join(os.path.dirname(getScriptArgs()[0]), 'analysis', currentProgram.getName(), 'objc-metadata.json')
    priority = set()
    if os.path.exists(metadata_path):
        with open(metadata_path) as metadata_file:
            metadata = json.load(metadata_file)
        priority = set(int(method['implementation'], 16) for cls in metadata['classes'] for method in cls['methods'])
    iterator = currentProgram.getFunctionManager().getFunctions(True)
    functions = []
    while iterator.hasNext():
        functions.append(iterator.next())
    functions.sort(key=lambda function: (function.getEntryPoint().getOffset() not in priority, function.getEntryPoint().getOffset()))
    for function in functions:
        if monitor.isCancelled():
            break
        block = currentProgram.getMemory().getBlock(function.getEntryPoint())
        if function.isExternal() or (block is not None and block.getName() == 'EXTERNAL'):
            external += 1
            continue
        result = decompiler.decompileFunction(function, 10, monitor)
        address, name = unicode(function.getEntryPoint()), unicode(function.getName())
        if result.decompileCompleted() and result.getDecompiledFunction() is not None:
            code.write(u'\n/* Address: %s | %s */\n' % (address, name))
            code.write(unicode(result.getDecompiledFunction().getC()))
            index.write(u'%s\t%s\tok\t\n' % (address, name))
            success += 1
        else:
            error = unicode(result.getErrorMessage()).replace('\n', ' ').replace('\t', ' ')
            index.write(u'%s\t%s\tfailed\t%s\n' % (address, name, error))
            failed += 1
        if (success + failed) % 250 == 0:
            print('RECOVERY_PROGRESS success=%d failed=%d' % (success, failed))
            code.flush()
            index.flush()
finally:
    code.close()
    index.close()
    decompiler.dispose()
with open(os.path.join(target, 'summary.txt'), 'w') as summary:
    summary.write('success=%d\nfailed=%d\nexternal_skipped=%d\n' % (success, failed, external))
print('RECOVERY_COMPLETE success=%d failed=%d' % (success, failed))
