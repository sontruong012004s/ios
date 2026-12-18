/* Address: 0000b670 | FUN_0000b670 */

void FUN_0000b670(long param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [12];
  
  if (param_2 != 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x20);
    FUN_00034e80(PTR__OBJC_CLASS___NSUUID_00055360);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    FUN_00034ea0();
    auVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_000385a0(uVar2,auVar3._8_4_,auVar3._0_8_);
    _objc_release(auVar3._0_8_);
    _objc_release(uVar1);
    return;
  }
  return;
}


