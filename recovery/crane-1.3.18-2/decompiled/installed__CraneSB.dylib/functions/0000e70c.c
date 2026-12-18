/* Address: 0000e70c | _configureCellHook */

void _configureCellHook(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar10 [16];
  
  uVar1 = _objc_retain(param_2);
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  uVar4 = _objc_opt_class(PTR_PTR_00029718);
  uVar5 = _objc_opt_isKindOfClass(uVar2,uVar4);
  if ((uVar5 & 1) == 0) {
    uVar4 = _objc_opt_class(PTR_PTR_00029720);
    uVar5 = _objc_opt_isKindOfClass(uVar2,uVar4);
    FUN_0001a920(uVar1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    if ((uVar5 & 1) == 0) {
      if (DAT_00029fe0 == 0) {
        DAT_00029fe0 = _objc_getClass("CRBadgeContextMenuActionView");
      }
      _objc_retainAutorelease();
      uVar6 = _objc_opt_class();
      uVar5 = _objc_opt_isKindOfClass(uVar4,uVar6);
      _objc_release(uVar4);
      if ((uVar5 & 1) != 0) {
        lVar9 = _NSClassFromString(&cf__UIContextMenuActionView);
        if (lVar9 == 0) {
          lVar9 = _NSClassFromString(&cf__UIContextMenuCellContentView);
        }
        FUN_0001a920(uVar1);
        auVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c4a0(auVar10._0_8_,auVar10._8_8_,0);
        _objc_release(auVar10._0_8_);
        FUN_0001a920(uVar1);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _object_setClass(uVar4,lVar9);
        _objc_release(uVar4);
      }
      (**(code **)(lVar3 + 0x10))(lVar3,uVar1);
      goto LAB_0000e958;
    }
    uVar6 = _objc_getClass("CRBadgeContextMenuActionView");
    _object_setClass(uVar4,uVar6);
    (**(code **)(lVar3 + 0x10))(lVar3,uVar1);
    uVar6 = _objc_retain(uVar2);
    FUN_0001ad40();
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ad20(uVar6);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar6);
    FUN_0001c460(uVar4,extraout_x1_00,uVar8);
    FUN_0001c4a0(uVar4,extraout_x1_01,uVar7);
    _objc_release(uVar8);
    _objc_release(uVar7);
  }
  else {
    (**(code **)(lVar3 + 0x10))(lVar3,uVar1);
    uVar6 = _objc_retain(uVar2);
    FUN_0001a920(uVar1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca60(uVar6);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar6);
    FUN_0001c800(uVar4,extraout_x1,uVar7);
    _objc_release(uVar7);
  }
  _objc_release(uVar4);
LAB_0000e958:
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


