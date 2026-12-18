/* Address: 0000ab64 | FUN_0000ab64 */

void FUN_0000ab64(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x28);
  local_28 = *puVar2;
  (*DAT_00024c38)(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x20),*(undefined *)(param_1 + 0x40),
                  *(undefined *)(param_1 + 0x41),&local_28);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_storeStrong(puVar2,local_28);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


