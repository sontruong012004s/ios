/* Address: 0000ac30 | FUN_0000ac30 */

void FUN_0000ac30(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x28);
  local_28 = *puVar2;
  (*DAT_00024c40)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),*(undefined *)(param_1 + 0x40),&local_28);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_storeStrong(puVar2,local_28);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


