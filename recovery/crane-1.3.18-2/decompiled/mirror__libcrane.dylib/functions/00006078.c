/* Address: 00006078 | setPreferenceValue:forKey: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::setPreferenceValue_forKey_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  if ((lVar2 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    uVar6 = *(undefined8 *)(param_1 + 0x28);
    uVar4 = _objc_retain(lVar2);
    uVar6 = FUN_0000e840(uVar6);
    uVar7 = *(undefined8 *)(param_1 + 0x28);
    uVar5 = FUN_0000e840(uVar4);
    _objc_release(uVar4);
    FUN_0000f6a0(uVar7,extraout_x1,uVar5,uVar3);
    _objc_release(uVar5);
    FUN_0000e280(param_1,extraout_x1_00,uVar6);
    FUN_0000e4c0(param_1);
    _objc_release(uVar6);
  }
  _objc_release(uVar3);
  _objc_release(lVar2);
  return;
}


