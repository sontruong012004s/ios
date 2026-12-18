/* Address: 0000b958 | FUN_0000b958 */

void FUN_0000b958(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined auStack_58 [8];
  
  uVar1 = _objc_retain(param_2);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  _objc_initWeak(auStack_58,uVar5);
  _objc_retainAutoreleasedReturnValue();
  FUN_000394a0(uVar5);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00036440();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00039460();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar5);
  FUN_00039200(uVar4,extraout_x1,&cf__,&cf___);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00039880();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_000357c0(PTR__OBJC_CLASS___NSCharacterSet_00055338,extraout_x1_00,&cf_0123456789ABCDEF);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00036e00();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  auVar7 = FUN_00037b20(uVar3,extraout_x1_01,uVar5);
  uVar2 = auVar7._8_8_;
  if ((auVar7._0_8_ == 0x7fffffffffffffff) &&
     (auVar7 = FUN_000370c0(uVar3), uVar2 = auVar7._8_8_, auVar7._0_8_ == 0x20)) {
    auVar7 = FUN_00037400(uVar3);
    uVar2 = auVar7._0_8_;
    FUN_00036d60(uVar2,auVar7._8_8_,&cf__,0x14);
    FUN_00036d60(uVar2,extraout_x1_02,&cf__,0x10);
    FUN_00036d60(uVar2,extraout_x1_03,&cf__,0xc);
    FUN_00036d60(uVar2,extraout_x1_04,&cf__,8);
    uVar6 = *(undefined8 *)(param_1 + 0x28);
    local_88 = PTR___NSConcreteStackBlock_00048328;
    local_80 = DAT_0003ddc0;
    local_78 = FUN_0000bbb0;
    puStack_70 = &DAT_00048940;
    local_68 = uVar6;
    auVar7 = _objc_retain(uVar2);
    local_60 = auVar7._0_8_;
    FUN_00038f00(uVar6,auVar7._8_8_,&local_88);
    _objc_release(local_60);
    _objc_release(auVar7._0_8_);
  }
  else {
    FUN_00037960(*(undefined8 *)(param_1 + 0x28),uVar2,1);
  }
  _objc_release(uVar5);
  _objc_release(uVar3);
  _objc_release(uVar4);
  _objc_destroyWeak(auStack_58);
  _objc_release(uVar1);
  return;
}


