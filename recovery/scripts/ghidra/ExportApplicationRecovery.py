# @category Recovery
# Export all known class methods plus functions in the application code region.
# The scope is recorded explicitly; this is not whole-binary decompilation.
import os
import codecs
import json
from ghidra.app.decompiler import DecompInterface
from ghidra.app.cmd.disassemble import DisassembleCommand
from ghidra.program.model.address import AddressSet
from ghidra.program.model.symbol import SourceType

root = getScriptArgs()[0]
name = str(currentProgram.getName())
analysis = os.path.join(root, 'analysis', name)
with open(os.path.join(analysis, 'objc-metadata.json')) as stream:
    metadata = json.load(stream)
with open(os.path.join(analysis, 'functions.json')) as stream:
    boundaries = json.load(stream)
method_addresses = set(int(method['implementation'], 16) for cls in metadata['classes'] for method in cls['methods'])
application_addresses = [int(method['implementation'], 16) for cls in metadata['classes'] if cls['name'].startswith('VZ') or cls['name'] in ('FaceNet', 'MTCNNFaceDetector', 'MN3AntiSpoofer', 'AddFaceViewController', 'FacesViewController', 'CameraPreviewView', 'FaceCollectionViewCell') for method in cls['methods']]
floor = min(application_addresses) & ~0xffff if application_addresses else 0
ceiling = max(int(entry['end'], 16) for entry in boundaries)
target = os.path.join(root, 'decompiled-application', name)
if not os.path.isdir(target):
    os.makedirs(target)
if os.path.exists(os.path.join(target, 'summary.txt')):
    os.remove(os.path.join(target, 'summary.txt'))
decompiler = DecompInterface()
decompiler.openProgram(currentProgram)
success, failed, skipped = 0, 0, 0
function_manager = currentProgram.getFunctionManager()
recovered_boundaries, boundary_errors = 0, []
for entry in boundaries:
    start, end = int(entry['address'], 16), int(entry['end'], 16)
    if start not in method_addresses and not floor <= start < ceiling:
        continue
    address = toAddr(start)
    if function_manager.getFunctionAt(address) is not None:
        continue
    containing = function_manager.getFunctionContaining(address)
    if containing is not None:
        boundary_errors.append({'address': hex(start), 'reason': 'inside existing function ' + str(containing.getEntryPoint())})
        continue
    try:
        body = AddressSet(address, toAddr(end - 1))
        command = DisassembleCommand(address, body, True)
        if not command.applyTo(currentProgram, monitor):
            raise RuntimeError('bounded disassembly failed: ' + str(command.getStatusMsg()))
        function_manager.createFunction('recovered_%x' % start, address, body, SourceType.ANALYSIS)
        recovered_boundaries += 1
    except Exception as error:
        boundary_errors.append({'address': hex(start), 'reason': str(error)})
with open(os.path.join(target, 'boundary-recovery.json'), 'w') as stream:
    json.dump({'additional_function_boundaries': recovered_boundaries, 'errors': boundary_errors}, stream, indent=2)
with open(os.path.join(target, 'scope.json'), 'w') as stream:
    json.dump({'scope': 'all known Objective-C methods plus functions in the late application address region', 'application_floor': hex(floor), 'text_ceiling': hex(ceiling), 'known_method_addresses': [hex(addr) for addr in sorted(method_addresses)], 'limitations': 'Region selection is a heuristic; unnamed code elsewhere may be omitted. Earlier third-party library functions are intentionally excluded.'}, stream, indent=2)
code = codecs.open(os.path.join(target, 'decompiled.c'), 'w', 'utf-8')
index = codecs.open(os.path.join(target, 'decompile-index.tsv'), 'w', 'utf-8')
try:
    code.write(u'/* Ghidra pseudocode; partial analysis, not original or directly buildable source. */\n')
    index.write(u'address\tname\tstatus\terror\n')
    iterator = currentProgram.getFunctionManager().getFunctions(True)
    functions = []
    while iterator.hasNext():
        function = iterator.next()
        address = function.getEntryPoint().getOffset()
        if address in method_addresses or floor <= address < ceiling:
            functions.append(function)
        else:
            skipped += 1
    functions.sort(key=lambda function: (function.getEntryPoint().getOffset() not in method_addresses, function.getEntryPoint().getOffset()))
    for function in functions:
        if monitor.isCancelled():
            raise RuntimeError('Export canceled before completion')
        address, function_name = unicode(function.getEntryPoint()), unicode(function.getName())
        result = decompiler.decompileFunction(function, 10, monitor)
        if result.decompileCompleted() and result.getDecompiledFunction() is not None:
            code.write(u'\n/* Address: %s | %s */\n' % (address, function_name))
            code.write(unicode(result.getDecompiledFunction().getC()))
            index.write(u'%s\t%s\tok\t\n' % (address, function_name))
            success += 1
        else:
            error = unicode(result.getErrorMessage()).replace('\n', ' ').replace('\t', ' ')
            index.write(u'%s\t%s\tfailed\t%s\n' % (address, function_name, error))
            failed += 1
        if (success + failed) % 50 == 0:
            print('APPLICATION_PROGRESS %s success=%d failed=%d' % (name, success, failed))
            code.flush()
            index.flush()
finally:
    code.close()
    index.close()
    decompiler.dispose()
with open(os.path.join(target, 'summary.txt'), 'w') as summary:
    summary.write('success=%d\nfailed=%d\nfunctions_outside_scope=%d\n' % (success, failed, skipped))
print('APPLICATION_COMPLETE %s success=%d failed=%d' % (name, success, failed))
