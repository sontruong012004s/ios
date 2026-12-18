/* Address: 0000bbb0 | FUN_0000bbb0 */

void FUN_0000bbb0(long param_1,int param_2)

{
  undefined8 uVar1;
  undefined auVar2 [12];
  
  if (param_2 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x20);
    auVar2 = FUN_00035b60(*(undefined8 *)(param_1 + 0x28));
    FUN_000385a0(uVar1,auVar2._8_4_,auVar2._0_8_);
    _objc_release(auVar2._0_8_);
    return;
  }
  return;
}


