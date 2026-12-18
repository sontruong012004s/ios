/* Address: 0000eb78 | __SecItemAdd_hook */

undefined8 __SecItemAdd_hook(long param_1,long param_2,undefined8 param_3,long *param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined auVar8 [16];
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined auStack_54 [4];
  
  local_68 = 0;
  local_60 = 0;
  _fetchInfoFromClientInfo(param_2,&local_60,&local_68,auStack_54);
  uVar3 = _objc_retain(local_60);
  auVar8 = _objc_retain(local_68);
  lVar4 = auVar8._0_8_;
  if (lVar4 == 0) {
    if (((param_1 == 0) || (iVar2 = FUN_000191a0(uVar3,auVar8._8_8_,&cf_cranehelperd), iVar2 == 0))
       || (iVar2 = _shouldQueryBeUnrestricted(param_1), iVar2 == 0)) {
      uVar6 = (*__SecItemAdd_orig)(param_1,param_2,param_3,param_4);
      goto LAB_0000ed2c;
    }
    local_70 = 0;
    _unrestrictClientInfo(param_2,0,param_1,&local_70);
    uVar5 = _CFDictionaryCreateMutableCopy(0,0,param_1);
    _CFDictionaryRemoveValue(uVar5,&cf_craneprefs_unrestrict);
    uVar6 = (*__SecItemAdd_orig)(uVar5,param_2,param_3,param_4);
    _CFRelease(uVar5);
    if (local_70 == 0) goto LAB_0000ed2c;
    uVar5 = *(undefined8 *)(param_2 + 8);
    *(long *)(param_2 + 8) = local_70;
  }
  else {
    uVar5 = _craneDictionaryForAppDictionary(param_1,lVar4);
    local_70 = 0;
    _applyModificationsToClientInfo(param_2,lVar4,&local_70);
    uVar6 = (*__SecItemAdd_orig)(uVar5,param_2,param_3,param_4);
    if ((param_4 == (long *)0x0) || (*param_4 == 0)) {
      bVar1 = true;
    }
    else {
      iVar2 = _CFErrorGetCode();
      bVar1 = iVar2 == 0;
    }
    if (local_70 != 0) {
      uVar7 = *(undefined8 *)(param_2 + 8);
      *(long *)(param_2 + 8) = local_70;
      _CFRelease(uVar7);
    }
    if (bVar1) {
      _processResult(param_3);
    }
  }
  _CFRelease(uVar5);
LAB_0000ed2c:
  _objc_release(uVar3);
  _objc_release(lVar4);
  return uVar6;
}


