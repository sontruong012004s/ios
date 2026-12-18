/* Address: 000111b0 | FUN_000111b0 */

undefined8 FUN_000111b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined local_38;
  
  uVar3 = _objc_retain(param_3);
  (*DAT_00029f70)(param_1,param_2,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar2 = FUN_0001c300(param_1);
  uVar1 = 2;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  local_68 = PTR___NSConcreteStackBlock_000241d0;
  local_60 = DAT_0001f008;
  local_58 = FUN_000136a8;
  puStack_50 = &DAT_00024ce0;
  local_38 = (undefined)iVar2;
  local_48 = uVar3;
  uVar4 = _objc_retain(uVar4);
  local_40 = uVar4;
  auVar5 = _objc_retain(uVar3);
  FUN_0001b660(auVar5._0_8_,auVar5._8_8_,uVar1,&local_68);
  uVar1 = local_40;
  _objc_retainAutoreleaseReturnValue(uVar4);
  _objc_release(uVar1);
  _objc_release(local_48);
  _objc_release(uVar4);
  _objc_release(auVar5._0_8_);
  return uVar4;
}


