/* Address: 0000f288 | FUN_0000f288 */

void FUN_0000f288(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  
  uVar1 = _objc_retain(param_2);
  FUN_0001b9e0();
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_0001bca0(auVar6._0_8_,auVar6._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar6._0_8_);
  if ((uVar2 & 1) == 0) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b9e0(uVar1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    local_68 = PTR___NSConcreteStackBlock_000241d0;
    local_60 = DAT_0001f008;
    local_58 = FUN_0000f398;
    puStack_50 = &DAT_00024990;
    uVar5 = *(undefined8 *)(param_1 + 0x28);
    auVar6 = _objc_retain(*(undefined8 *)(param_1 + 0x30));
    local_48 = auVar6._0_8_;
    FUN_0001c420(uVar3,auVar6._8_8_,uVar4,uVar5,&local_68);
    _objc_release(uVar4);
    _objc_release(uVar3);
    _objc_release(local_48);
  }
  else {
    (**(code **)(*(long *)(param_1 + 0x30) + 0x10))();
  }
  _objc_release(uVar1);
  return;
}


