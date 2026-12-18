/* Address: 00015440 | setIncludeKeychain:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPNewBackupListController::setIncludeKeychain_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined uVar1;
  
  uVar1 = FUN_000355e0(param_3);
  *(undefined *)(param_1 + (long)_includeKeychain) = uVar1;
  FUN_000366a0(param_1);
  return;
}


