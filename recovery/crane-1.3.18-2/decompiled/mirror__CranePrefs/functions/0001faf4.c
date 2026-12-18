/* Address: 0001faf4 | FUN_0001faf4 */

void FUN_0001faf4(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined auStack_48 [8];
  
  uVar1 = _objc_retain(param_2);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  _objc_initWeak(auStack_48,uVar5);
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
  local_78 = PTR___NSConcreteStackBlock_00048328;
  local_70 = DAT_0003ddc0;
  local_68 = FUN_0001fc28;
  puStack_60 = &DAT_00049330;
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  local_50 = _objc_retain(*(undefined8 *)(param_1 + 0x30));
  auVar6 = _objc_retain(uVar4);
  local_58 = auVar6._0_8_;
  FUN_00037940(uVar2,auVar6._8_8_,&local_78);
  _objc_release(local_58);
  _objc_release(local_50);
  _objc_release(auVar6._0_8_);
  _objc_destroyWeak(auStack_48);
  _objc_release(uVar1);
  return;
}


