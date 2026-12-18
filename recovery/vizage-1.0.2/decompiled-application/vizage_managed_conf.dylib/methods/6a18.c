// Metadata identity: -[VZPasscodeManager getPasscode]
/* Address: 00006a18 | getPasscode */

/* Function Stack Size: 0x10 bytes */

ID VZPasscodeManager::getPasscode(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  
  auVar3 = FUN_00007760(PTR_PTR_0000c528);
  auVar3 = FUN_000075c0(auVar3._0_8_,auVar3._8_8_,&cf_pcodeData);
  if (auVar3._0_8_ != 0) {
    uVar1 = FUN_00007300(param_1,auVar3._8_8_,auVar3._0_8_,&cf_qrEjJtr83fZsxBDV,&cf_YNC4XW8TZqhqvttW
                        );
    auVar3 = _objc_alloc(PTR__OBJC_CLASS___NSString_0000c530);
    IVar2 = FUN_00007400(auVar3._0_8_,auVar3._8_8_,uVar1,4);
    return IVar2;
  }
  return 0;
}


