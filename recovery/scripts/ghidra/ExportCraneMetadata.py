# @category Recovery
# Export Ghidra recovered symbols and Objective-C method namespace groupings.
import os
import json
root = getScriptArgs()[0]
name = str(currentProgram.getName())
folder = os.path.join(root, 'analysis', name)
if not os.path.isdir(folder):
    os.makedirs(folder)
iterator = currentProgram.getFunctionManager().getFunctions(True)
functions, classes = [], {}
while iterator.hasNext():
    function = iterator.next()
    namespace = str(function.getParentNamespace().getName(True))
    entry = {'name': str(function.getName()), 'namespace': namespace,
             'address': str(function.getEntryPoint()),
             'signature': str(function.getSignature()),
             'external': bool(function.isExternal())}
    functions.append(entry)
    if namespace not in ('Global', '') and not function.isExternal():
        classes.setdefault(namespace, []).append(entry)
with open(os.path.join(folder, 'ghidra-functions.json'), 'w') as stream:
    json.dump(functions, stream, indent=2)
with open(os.path.join(folder, 'recovered-namespaces.json'), 'w') as stream:
    json.dump(classes, stream, indent=2)
with open(os.path.join(folder, 'recovered-declarations.txt'), 'w') as stream:
    stream.write('// Ghidra inferred signatures, not verified compilable headers.\n')
    for namespace in sorted(classes):
        stream.write('\n// Namespace: ' + namespace + '\n')
        for entry in classes[namespace]:
            stream.write('// ' + entry['address'] + ' | ' + entry['signature'] + '\n')
print('METADATA_COMPLETE %s functions=%d namespaces=%d' % (name, len(functions), len(classes)))
