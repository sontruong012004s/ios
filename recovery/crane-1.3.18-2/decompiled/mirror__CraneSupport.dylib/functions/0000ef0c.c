/* Address: 0000ef0c | __SecItemUpdate_hook */

undefined8 __SecItemUpdate_hook(long param_1,undefined8 param_2,long param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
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
  _fetchInfoFromClientInfo(param_3,&local_60,&local_68,auStack_54);
  uVar2 = _objc_retain(local_60);
  auVar8 = _objc_retain(local_68);
  lVar3 = auVar8._0_8_;
  if (lVar3 == 0) {
    if (((param_1 == 0) || (iVar1 = FUN_000191a0(uVar2,auVar8._8_8_,&cf_cranehelperd), iVar1 == 0))
       || (iVar1 = _shouldQueryBeUnrestricted(param_1), iVar1 == 0)) {
      uVar6 = (*__SecItemUpdate_orig)(param_1,param_2,param_3,param_4);
      goto LAB_0000f0bc;
    }
    local_70 = 0;
    _unrestrictClientInfo(param_3,param_1,param_2,&local_70);
    uVar5 = _CFDictionaryCreateMutableCopy(0,0,param_1);
    _CFDictionaryRemoveValue(uVar5,&cf_craneprefs_unrestrict);
    uVar6 = (*__SecItemUpdate_orig)(uVar5,param_2,param_3,param_4);
    _CFRelease(uVar5);
    if (local_70 == 0) goto LAB_0000f0bc;
    uVar5 = *(undefined8 *)(param_3 + 8);
    *(long *)(param_3 + 8) = local_70;
  }
  else {
    uVar4 = _craneDictionaryForAppDictionary(param_1,lVar3);
    uVar5 = _craneDictionaryForAppDictionary(param_2,lVar3);
    local_70 = 0;
    _applyModificationsToClientInfo(param_3,lVar3,&local_70);
    uVar6 = (*__SecItemUpdate_orig)(uVar4,uVar5,param_3,param_4);
    if (local_70 != 0) {
      uVar7 = *(undefined8 *)(param_3 + 8);
      *(long *)(param_3 + 8) = local_70;
      _CFRelease(uVar7);
    }
    if ((param_4 != (long *)0x0) && (*param_4 != 0)) {
      _CFErrorGetCode();
    }
    _CFRelease(uVar4);
  }
  _CFRelease(uVar5);
LAB_0000f0bc:
  _objc_release(uVar2);
  _objc_release(lVar3);
  return uVar6;
}


