/* Address: 0001e2ec | FUN_0001e2ec */

void FUN_0001e2ec(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar5 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  puVar1 = PTR_PTR_000554b8;
  uVar2 = _objc_retain(param_2);
  uVar3 = _objc_alloc(puVar1);
  FUN_00037760(uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  uVar2 = FUN_00036a40(uVar3,extraout_x1,uVar4);
  _objc_release(uVar4);
  FUN_00038c20(uVar2,extraout_x1_00,*(undefined8 *)(param_1 + 0x20));
  local_68 = PTR___NSConcreteStackBlock_00048328;
  local_60 = DAT_0003ddc0;
  local_58 = FUN_0001e3e8;
  puStack_50 = &DAT_000491f0;
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  local_48 = uVar3;
  local_40 = uVar2;
  local_38 = _objc_retain(*(undefined8 *)(param_1 + 0x30));
  auVar5 = _objc_retain(uVar2);
  FUN_00037a20(uVar3,auVar5._8_8_,auVar5._0_8_,&local_68);
  _objc_release(local_38);
  _objc_release(local_40);
  _objc_release(auVar5._0_8_);
  return;
}


