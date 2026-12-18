# @category Recovery
import os
import codecs
import json
from ghidra.app.decompiler import DecompInterface

folder = os.path.join(getScriptArgs()[0], 'decompiled-application', str(currentProgram.getName()))
index_path = os.path.join(folder, 'decompile-index.tsv')
with codecs.open(index_path, 'r', 'utf-8') as stream:
    lines = stream.readlines()
decompiler = DecompInterface()
decompiler.openProgram(currentProgram)
results = []
recovered = 0
try:
    for index in range(1, len(lines)):
        fields = lines[index].rstrip('\n').split('\t')
        if len(fields) < 3 or fields[2] != 'failed':
            continue
        function = currentProgram.getFunctionManager().getFunctionAt(toAddr(int(fields[0], 16)))
        if function is None:
            continue
        result = decompiler.decompileFunction(function, 30, monitor)
        complete = result.decompileCompleted() and result.getDecompiledFunction() is not None
        error = unicode(result.getErrorMessage()).replace('\n', ' ').replace('\t', ' ')
        results.append({'address': fields[0], 'success': complete, 'timeout_seconds': 30, 'error': error})
        if complete:
            with codecs.open(os.path.join(folder, 'decompiled.c'), 'a', 'utf-8') as stream:
                stream.write(u'\n/* Address: %s | %s */\n' % (fields[0], fields[1]))
                stream.write(unicode(result.getDecompiledFunction().getC()))
            lines[index] = u'%s\t%s\tok\tretried with 30 second timeout\n' % (fields[0], fields[1])
            recovered += 1
        else:
            lines[index] = u'%s\t%s\tfailed\t%s\n' % (fields[0], fields[1], error)
finally:
    decompiler.dispose()
with codecs.open(index_path, 'w', 'utf-8') as stream:
    stream.writelines(lines)
with open(os.path.join(folder, 'retry-results.json'), 'w') as stream:
    json.dump(results, stream, indent=2)
summary_path = os.path.join(folder, 'summary.txt')
with open(summary_path) as stream:
    summary_lines = stream.readlines()
with open(summary_path, 'w') as stream:
    for line in summary_lines:
        if line.startswith('success='):
            line = 'success=%d\n' % (int(line.split('=')[1]) + recovered)
        elif line.startswith('failed='):
            line = 'failed=%d\n' % (int(line.split('=')[1]) - recovered)
        stream.write(line)
print('RETRY_COMPLETE recovered=%d attempts=%d' % (recovered, len(results)))
