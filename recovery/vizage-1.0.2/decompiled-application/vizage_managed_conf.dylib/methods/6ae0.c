// Metadata identity: -[VZPasscodeManager setPasscode:]
/* Address: 00006ae0 | setPasscode: */

/* Function Stack Size: 0x18 bytes */

void VZPasscodeManager::setPasscode_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined auVar2 [16];
  
  if (param_3 == 0) {
    auVar2 = FUN_00007760(PTR_PTR_0000c528);
    FUN_00007680(auVar2._0_8_,auVar2._8_8_,&cf_pcodeData);
    return;
  }
  auVar2 = FUN_000072a0(param_3,param_2,4);
  lVar1 = FUN_00007360(param_1,auVar2._8_8_,auVar2._0_8_,&cf_qrEjJtr83fZsxBDV,&cf_YNC4XW8TZqhqvttW);
  if (lVar1 != 0) {
    auVar2 = FUN_00007760(PTR_PTR_0000c528);
    FUN_00007720(auVar2._0_8_,auVar2._8_8_,lVar1,&cf_pcodeData);
    return;
  }
  return;
}


