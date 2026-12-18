// Metadata identity: -[VZPasscodeManager decryptData:key:iv:]
/* Address: 00006cec | decryptData:key:iv: */

/* Function Stack Size: 0x28 bytes */

ID VZPasscodeManager::decryptData_key_iv_(ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  CCCryptorStatus CVar1;
  long lVar2;
  void *dataOut;
  void *dataIn;
  size_t dataInLength;
  ID IVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined auVar5 [16];
  size_t local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00008018;
  auVar4 = FUN_000072a0(param_4,param_2,4);
  auVar5 = FUN_000072a0(param_5,auVar4._8_8_,4);
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  FUN_000073a0(auVar4._0_8_,auVar5._8_8_,&local_60,0x20);
  local_70 = 0;
  uStack_68 = 0;
  if (auVar5._0_8_ != 0) {
    FUN_000073a0(auVar5._0_8_,extraout_x1,&local_70,0x10);
  }
  lVar2 = FUN_000074e0(param_3);
  dataOut = _malloc(lVar2 + 0x10U);
  local_78 = 0;
  dataIn = (void *)FUN_00007220(param_3);
  dataInLength = FUN_000074e0(param_3);
  CVar1 = _CCCrypt(1,0,1,&local_60,0x20,&local_70,dataIn,dataInLength,dataOut,lVar2 + 0x10U,
                   &local_78);
  if (CVar1 == 0) {
    IVar3 = FUN_000072c0(PTR__OBJC_CLASS___NSData_0000c540);
  }
  else {
    _free(dataOut);
    IVar3 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00008018 == local_38) {
    return IVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


