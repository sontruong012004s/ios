/* Address: 000061a8 | FUN_000061a8 */

void FUN_000061a8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  undefined8 extraout_x1_00;
  undefined auVar4 [16];
  
  auVar4 = _objc_retain(param_3);
  uVar3 = auVar4._8_8_;
  uVar1 = auVar4._0_8_;
  if (DAT_00024b80 != -1) {
    FUN_00017e38();
    uVar3 = extraout_x1_00;
  }
  FUN_00019520(DAT_00024b60,uVar3,uVar1);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if (lVar2 == 0) {
    (*DAT_00024b50)(param_1,param_2,uVar1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = auVar4._8_8_;
    lVar2 = auVar4._0_8_;
    *DAT_00024b40 = 0;
    if (*DAT_00024b48 != 0) {
      _CFRelease();
      *DAT_00024b48 = 0;
      uVar3 = extraout_x1;
    }
    if (lVar2 != 0) {
      FUN_00019980(DAT_00024b60,uVar3,lVar2,uVar1);
    }
  }
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(lVar2);
  return;
}


