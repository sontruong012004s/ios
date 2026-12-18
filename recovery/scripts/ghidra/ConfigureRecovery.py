# @category Recovery
# Avoid a costly whole-library decompiler pass before the explicit export pass.
setAnalysisOption(currentProgram, 'Decompiler Switch Analysis', 'false')
setAnalysisOption(currentProgram, 'Objective-C 2 Decompiler Message', 'false')
print('Recovery: deferred whole-program decompiler analyzers; export will decompile functions individually.')
