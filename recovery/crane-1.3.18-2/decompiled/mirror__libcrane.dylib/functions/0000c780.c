/* Address: 0000c780 | flushCFPrefsdCacheForApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::flushCFPrefsdCacheForApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 != 0) {
    _NSClassFromString(&cf__CFXPreferences);
    auVar4 = FUN_0000e860();
    FUN_0000e5e0(param_1,auVar4._8_8_,uVar2);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f320(param_1,auVar5._8_8_,auVar5._0_8_,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_58 = PTR___NSConcreteStackBlock_00014198;
    local_50 = DAT_00010c50;
    local_48 = FUN_0000c878;
    puStack_40 = &DAT_000148c0;
    local_38 = auVar4._0_8_;
    auVar4 = _objc_retain(auVar4._0_8_);
    FUN_0000ec20(uVar3,auVar4._8_8_,&local_58);
    _objc_release(local_38);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar2);
  return;
}


