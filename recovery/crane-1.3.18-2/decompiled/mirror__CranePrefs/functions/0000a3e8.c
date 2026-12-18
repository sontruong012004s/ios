/* Address: 0000a3e8 | FUN_0000a3e8 */

void FUN_0000a3e8(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00036380(auVar4._0_8_,auVar4._8_8_,uVar3);
  _objc_release(auVar4._0_8_);
  if (iVar1 != 0 && param_2 < 2 || iVar1 != 0 && param_2 == 2) {
    FUN_000388c0(*(undefined8 *)(param_1 + param_2 * 8 + 0x20),extraout_x1,uVar3,uVar2);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


