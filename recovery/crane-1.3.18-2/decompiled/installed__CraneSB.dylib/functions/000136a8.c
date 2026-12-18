/* Address: 000136a8 | FUN_000136a8 */

void FUN_000136a8(long param_1,undefined8 param_2,ulong param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined auVar10 [16];
  
  uVar1 = _objc_retain(param_2);
  if (*(char *)(param_1 + 0x30) == '\x01') {
    lVar2 = FUN_0001b140(*(undefined8 *)(param_1 + 0x20));
    param_3 = lVar2 + ~param_3;
  }
  uVar3 = _objc_opt_class(PTR_PTR_00029718);
  uVar4 = _objc_opt_isKindOfClass(uVar1,uVar3);
  if ((uVar4 & 1) == 0) {
    uVar3 = _objc_opt_class(PTR_PTR_00029720);
    uVar4 = _objc_opt_isKindOfClass(uVar1,uVar3);
    if ((uVar4 & 1) == 0) goto LAB_000139c8;
    uVar7 = _objc_retain(uVar1);
    FUN_0001a9a0(*(undefined8 *)(param_1 + 0x28));
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001bf60(auVar10._0_8_,auVar10._8_8_,param_3);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    FUN_0001b460(uVar3);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cb20();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001caa0();
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar6);
    _objc_release(uVar5);
    FUN_0001b460(uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ba80();
    uVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ba20();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar9);
    _objc_release(uVar6);
    FUN_0001ad40(uVar7);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ad20(uVar7);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    if (DAT_00029fe0 == 0) {
      DAT_00029fe0 = _objc_getClass("CRBadgeContextMenuActionView");
    }
    _objc_retainAutorelease();
    auVar10 = _objc_alloc();
    auVar10 = FUN_0001bb80(auVar10._0_8_,auVar10._8_8_,uVar8,0,uVar7,uVar6,uVar5);
    FUN_0001c8e0(uVar3,auVar10._8_8_,auVar10._0_8_,&cf__customContentView);
    _objc_release(auVar10._0_8_);
  }
  else {
    uVar5 = _objc_retain(uVar1);
    FUN_0001a9a0(*(undefined8 *)(param_1 + 0x28));
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001bf60(auVar10._0_8_,auVar10._8_8_,param_3);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    FUN_0001b460(uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cb20();
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001caa0();
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar7);
    _objc_release(uVar6);
    FUN_0001ca60(uVar5);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b460(uVar3);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ba80();
    uVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ba20();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar9);
    _objc_release(uVar7);
    if (DAT_0002a010 == 0) {
      DAT_0002a010 = _objc_getClass("_UIContextMenuActionView");
    }
    _objc_retainAutorelease();
    auVar10 = _objc_alloc();
    auVar10 = FUN_0001bba0(auVar10._0_8_,auVar10._8_8_,uVar8,uVar5,uVar6);
    uVar7 = auVar10._0_8_;
    FUN_0001c8e0(uVar3,auVar10._8_8_,uVar7,&cf__customContentView);
  }
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar8);
  _objc_release(uVar3);
  _objc_release(uVar1);
LAB_000139c8:
  _objc_release(uVar1);
  return;
}


