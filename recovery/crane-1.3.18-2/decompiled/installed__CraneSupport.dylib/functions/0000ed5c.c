/* Address: 0000ed5c | __SecItemDelete_hook */

undefined8 __SecItemDelete_hook(long param_1,long param_2,long *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined auStack_44 [4];
  
  local_58 = 0;
  local_50 = 0;
  _fetchInfoFromClientInfo(param_2,&local_50,&local_58,auStack_44);
  uVar2 = _objc_retain(local_50);
  auVar7 = _objc_retain(local_58);
  lVar3 = auVar7._0_8_;
  if (lVar3 == 0) {
    if (((param_1 == 0) || (iVar1 = FUN_000191a0(uVar2,auVar7._8_8_,&cf_cranehelperd), iVar1 == 0))
       || (iVar1 = _shouldQueryBeUnrestricted(param_1), iVar1 == 0)) {
      uVar5 = (*__SecItemDelete_orig)(param_1,param_2,param_3);
      goto LAB_0000eee0;
    }
    local_60 = 0;
    _unrestrictClientInfo(param_2,param_1,0,&local_60);
    uVar4 = _CFDictionaryCreateMutableCopy(0,0,param_1);
    _CFDictionaryRemoveValue(uVar4,&cf_craneprefs_unrestrict);
    uVar5 = (*__SecItemDelete_orig)(uVar4,param_2,param_3);
    _CFRelease(uVar4);
    if (local_60 == 0) goto LAB_0000eee0;
    uVar4 = *(undefined8 *)(param_2 + 8);
    *(long *)(param_2 + 8) = local_60;
  }
  else {
    uVar4 = _craneDictionaryForAppDictionary(param_1,lVar3);
    local_60 = 0;
    _applyModificationsToClientInfo(param_2,lVar3,&local_60);
    uVar5 = (*__SecItemDelete_orig)(uVar4,param_2,param_3);
    if (local_60 != 0) {
      uVar6 = *(undefined8 *)(param_2 + 8);
      *(long *)(param_2 + 8) = local_60;
      _CFRelease(uVar6);
    }
    if ((param_3 != (long *)0x0) && (*param_3 != 0)) {
      _CFErrorGetCode();
    }
  }
  _CFRelease(uVar4);
LAB_0000eee0:
  _objc_release(uVar2);
  _objc_release(lVar3);
  return uVar5;
}


