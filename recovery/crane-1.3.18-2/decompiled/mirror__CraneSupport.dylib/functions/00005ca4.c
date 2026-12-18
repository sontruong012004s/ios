/* Address: 00005ca4 | FUN_00005ca4 */

undefined8 FUN_00005ca4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined auVar9 [16];
  
  lVar4 = _objc_retain(param_3);
  auVar9 = _objc_retain(param_4);
  lVar5 = auVar9._0_8_;
  FUN_00019820(param_1,auVar9._8_8_,0);
  auVar9 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
  FUN_00019880(param_1,auVar9._8_8_,auVar9._0_8_);
  _objc_release(auVar9._0_8_);
  if (lVar4 != 0) {
    FUN_00019580(lVar4);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      FUN_00019580(lVar4);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      iVar3 = FUN_000192e0();
      lVar2 = _ACDManagedObjectModel;
      if ((lVar5 == 0) || (iVar3 == 0)) {
        _objc_release(uVar7);
        _objc_release(lVar6);
      }
      else {
        _objc_release(uVar7);
        _objc_release(lVar6);
        if (lVar2 != 0) {
          FUN_00018d20(param_1,extraout_x1,lVar4);
          uVar7 = _objc_retainAutoreleasedReturnValue();
          auVar9 = (*DAT_00024b38)(param_1,param_2,lVar4,lVar5);
          FUN_00018d00(auVar9._0_8_,auVar9._8_8_,uVar7);
          uVar8 = _objc_retain(auVar9._0_8_);
          _objc_release(uVar7);
          uVar7 = uVar8;
          goto LAB_00005e00;
        }
      }
    }
  }
  pcVar1 = DAT_00024b38;
  uVar7 = _objc_retain(param_1);
  uVar8 = (*pcVar1)(uVar7,param_2,lVar4,lVar5);
LAB_00005e00:
  _objc_release(lVar5);
  _objc_release(lVar4);
  _objc_release(uVar7);
  return uVar8;
}


