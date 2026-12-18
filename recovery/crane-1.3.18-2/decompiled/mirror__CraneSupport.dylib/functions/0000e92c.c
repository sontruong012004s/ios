/* Address: 0000e92c | __SecItemCopyMatching_sharedHook */

undefined8
__SecItemCopyMatching_sharedHook
          (long param_1,long param_2,undefined8 param_3,long *param_4,undefined8 param_5)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined auStack_54 [4];
  
  lVar3 = _objc_retain(param_5);
  local_68 = 0;
  local_60 = 0;
  _fetchInfoFromClientInfo(param_2,&local_60,&local_68,auStack_54);
  uVar4 = _objc_retain(local_60);
  auVar9 = _objc_retain(local_68);
  lVar5 = auVar9._0_8_;
  if (lVar5 == 0) {
    if (((param_1 == 0) || (iVar2 = FUN_000191a0(uVar4,auVar9._8_8_,&cf_cranehelperd), iVar2 == 0))
       || (iVar2 = _shouldQueryBeUnrestricted(param_1), iVar2 == 0)) {
      uVar7 = (**(code **)(lVar3 + 0x10))(lVar3,param_1,param_2,param_3,param_4);
      goto LAB_0000eae0;
    }
    local_70 = 0;
    _unrestrictClientInfo(param_2,param_1,0,&local_70);
    uVar6 = _CFDictionaryCreateMutableCopy(0,0,param_1);
    _CFDictionaryRemoveValue(uVar6,&cf_craneprefs_unrestrict);
    uVar7 = (**(code **)(lVar3 + 0x10))(lVar3,uVar6,param_2,param_3,param_4);
    _CFRelease(uVar6);
    if (local_70 == 0) goto LAB_0000eae0;
    uVar6 = *(undefined8 *)(param_2 + 8);
    *(long *)(param_2 + 8) = local_70;
  }
  else {
    uVar6 = _craneDictionaryForAppDictionary(param_1,lVar5);
    local_70 = 0;
    _applyModificationsToClientInfo(param_2,lVar5,&local_70);
    uVar7 = (**(code **)(lVar3 + 0x10))(lVar3,uVar6,param_2,param_3,param_4);
    if ((param_4 == (long *)0x0) || (*param_4 == 0)) {
      bVar1 = true;
    }
    else {
      iVar2 = _CFErrorGetCode();
      bVar1 = iVar2 == 0;
    }
    if (local_70 != 0) {
      uVar8 = *(undefined8 *)(param_2 + 8);
      *(long *)(param_2 + 8) = local_70;
      _CFRelease(uVar8);
    }
    if (bVar1) {
      _processResult(param_3);
    }
  }
  _CFRelease(uVar6);
LAB_0000eae0:
  _objc_release(uVar4);
  _objc_release(lVar5);
  _objc_release(lVar3);
  return uVar7;
}


