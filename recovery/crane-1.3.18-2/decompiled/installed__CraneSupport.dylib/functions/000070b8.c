/* Address: 000070b8 | _topicStorage_decodeKey */

void _topicStorage_decodeKey(long param_1,undefined8 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined auVar8 [16];
  
  if (param_1 != 0) {
    FUN_00018ac0(param_1,param_2,&cf__);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_000190e0();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_000193a0(uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    auVar8 = _objc_alloc_init(PTR__OBJC_CLASS___NSNumberFormatter_00024958);
    uVar5 = auVar8._0_8_;
    FUN_00019940(uVar5,auVar8._8_8_,1);
    FUN_00019480(uVar5,extraout_x1,uVar4);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar1 = FUN_00019d20();
    if (param_2 != (undefined8 *)0x0) {
      _dataForHexString(uVar3);
      _objc_retainAutoreleasedReturnValue();
      uVar7 = _objc_autorelease();
      *param_2 = uVar7;
    }
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = uVar1;
    }
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar2);
    _objc_release(uVar3);
    return;
  }
  return;
}


