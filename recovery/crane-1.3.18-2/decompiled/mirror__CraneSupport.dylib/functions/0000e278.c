/* Address: 0000e278 | _applyModificationsToClientInfo */

void _applyModificationsToClientInfo(long param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined auVar10 [16];
  
  auVar10 = _objc_retain(param_2);
  lVar2 = auVar10._0_8_;
  if ((((param_1 != 0) && (lVar2 != 0)) &&
      (uVar3 = FUN_00019360(lVar2,auVar10._8_8_,&cf_DEFAULT), (uVar3 & 1) == 0)) &&
     (lVar9 = *(long *)(param_1 + 8), lVar9 != 0)) {
    uVar4 = _CFArrayCreateMutableCopy(0,0,lVar9);
    uVar5 = _getSecurityAccessGroupsToIgnore();
    lVar6 = _CFArrayGetCount(lVar9);
    if (0 < lVar6) {
      lVar6 = 0;
      do {
        uVar7 = _CFArrayGetValueAtIndex(lVar9,lVar6);
        iVar1 = _CFSetContainsValue(uVar5,uVar7);
        if (iVar1 == 0) {
          uVar7 = _createUpdatedAccessGroup(uVar7,&cf_DEFAULT,lVar2);
          _CFArraySetValueAtIndex(uVar4,lVar6,uVar7);
          _CFRelease(uVar7);
        }
        lVar6 = lVar6 + 1;
        lVar8 = _CFArrayGetCount(lVar9);
      } while (lVar6 < lVar8);
    }
    *(undefined8 *)(param_1 + 8) = uVar4;
    if (param_3 != (long *)0x0) {
      *param_3 = lVar9;
    }
  }
  _objc_release(lVar2);
  return;
}


