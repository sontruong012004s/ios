/* Address: 00006d7c | isApplicationSupportedByCrane: */

/* Function Stack Size: 0x18 bytes */

bool CraneManager::isApplicationSupportedByCrane_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  
  uVar3 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar3,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((((*(byte *)(param_1 + 9) & 1) == 0) && ((*(byte *)(param_1 + 10) & 1) == 0)) &&
       (*(char *)(param_1 + 0xb) != '\x01')) {
      local_50 = 0;
      local_40 = DAT_00010c58;
      local_88 = PTR___NSConcreteStackBlock_00014198;
      local_80 = DAT_00010c50;
      local_78 = FUN_00006eb8;
      puStack_70 = &DAT_000144b0;
      local_68 = param_1;
      local_48 = &local_50;
      auVar5 = _objc_retain(uVar3);
      local_60 = auVar5._0_8_;
      puStack_58 = &local_50;
      FUN_0000f5c0(param_1,auVar5._8_8_,&local_88);
      uVar2 = (uint)*(byte *)(local_48 + 3);
      _objc_release(local_60);
      __Block_object_dispose(&local_50,8);
    }
    else {
      FUN_0000f160(param_1);
      FUN_0000e640(_LSApplicationProxy_class,extraout_x1,uVar3);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar2 = _shared_isApplicationProxySupportedByCrane();
      _objc_release(uVar4);
    }
  }
  _objc_release(uVar3);
  return uVar2 & 1;
}


