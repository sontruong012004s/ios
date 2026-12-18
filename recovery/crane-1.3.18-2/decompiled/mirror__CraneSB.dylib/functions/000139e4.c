/* Address: 000139e4 | FUN_000139e4 */

void FUN_000139e4(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar1 = FUN_0001bd20(*(undefined8 *)(param_1 + 0x20));
  if ((iVar1 != 0) && (iVar1 = FUN_0001c040(*(undefined8 *)(param_1 + 0x20)), iVar1 != 0)) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b3c0();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = FUN_0001c040(*(undefined8 *)(param_1 + 0x20));
    local_60 = PTR___NSConcreteStackBlock_000241d0;
    local_58 = DAT_0001f008;
    local_50 = FUN_00013ad0;
    puStack_48 = &DAT_00024d10;
    local_40 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
    auVar5 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
    local_38 = auVar5._0_8_;
    FUN_0001b7a0(uVar3,auVar5._8_8_,uVar4,&local_60);
    _objc_release(uVar3);
    _objc_release(uVar2);
    _objc_release(local_38);
    _objc_release(local_40);
  }
  return;
}


