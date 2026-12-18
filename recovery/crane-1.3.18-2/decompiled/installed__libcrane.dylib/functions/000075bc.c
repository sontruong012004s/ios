/* Address: 000075bc | gameCenter_isAccountAvailable: */

/* Function Stack Size: 0x18 bytes */

bool CraneManager::gameCenter_isAccountAvailable_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined auVar5 [16];
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  uVar4 = 0;
  if (iVar1 != 0) {
    local_50 = 0;
    local_40 = DAT_00010c58;
    local_48 = &local_50;
    FUN_0000ee00(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_80 = PTR___NSConcreteStackBlock_00014198;
    local_78 = DAT_00010c50;
    local_70 = FUN_000076b8;
    puStack_68 = &DAT_000142c0;
    auVar5 = _objc_retain(uVar2);
    local_60 = auVar5._0_8_;
    puStack_58 = &local_50;
    FUN_0000ec40(uVar3,auVar5._8_8_,&local_80);
    uVar4 = (uint)*(byte *)(local_48 + 3);
    _objc_release(local_60);
    _objc_release(uVar3);
    __Block_object_dispose(&local_50,8);
  }
  _objc_release(uVar2);
  return uVar4 & 1;
}


