/* Address: 0000e394 | FUN_0000e394 */

void FUN_0000e394(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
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
  
  iVar1 = FUN_0001bca0(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28));
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0000e3d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(param_1 + 0x38) + 0x10))();
    return;
  }
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  local_68 = PTR___NSConcreteStackBlock_000241d0;
  local_60 = DAT_0001f008;
  local_58 = FUN_0000e480;
  puStack_50 = &DAT_00024930;
  local_38 = *(undefined *)(param_1 + 0x40);
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  local_40 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
  auVar5 = _objc_retain(*(undefined8 *)(param_1 + 0x30));
  local_48 = auVar5._0_8_;
  FUN_0001c420(uVar2,auVar5._8_8_,uVar3,uVar4,&local_68);
  _objc_release(uVar2);
  _objc_release(local_48);
  _objc_release(local_40);
  return;
}


