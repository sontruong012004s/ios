/* Address: 0001308c | FUN_0001308c */

void FUN_0001308c(long param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = DAT_00029ef8;
  uVar2 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  (*pcVar1)(uVar2,*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x28),
            *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
            *(undefined8 *)(param_1 + 0x48),param_2);
  _objc_autoreleaseReturnValue();
  return;
}


