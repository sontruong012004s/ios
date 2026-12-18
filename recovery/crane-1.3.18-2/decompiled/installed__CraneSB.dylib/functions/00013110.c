/* Address: 00013110 | FUN_00013110 */

void FUN_00013110(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  FUN_0001b500(*(undefined8 *)(param_1 + 0x20));
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd80(auVar3._0_8_,auVar3._8_8_,&cf__dataProvider);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  FUN_0001b500(*(undefined8 *)(param_1 + 0x20));
  uVar2 = _objc_retainAutoreleasedReturnValue();
  local_60 = PTR___NSConcreteStackBlock_000241d0;
  local_58 = DAT_0001f008;
  local_50 = FUN_00013200;
  puStack_48 = &DAT_00024b80;
  uStack_38 = *(undefined8 *)(param_1 + 0x20);
  local_40 = uVar1;
  uVar1 = _objc_retain(uVar1);
  auVar3 = _objc_retainBlock(&local_60);
  FUN_0001a6c0(uVar2,auVar3._8_8_,1,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  _objc_release(local_40);
  _objc_release(uVar1);
  return;
}


