/* Address: 10000592c | FUN_10000592c */

void FUN_10000592c(long param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)(param_1 + 0x20) + 0x10))();
  if (lVar1 != 0) {
    _CFDictionarySetValue(*(undefined8 *)(param_1 + 0x30),param_2,lVar1);
    *(undefined *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) = 1;
    _CFRelease(lVar1);
    return;
  }
  return;
}


