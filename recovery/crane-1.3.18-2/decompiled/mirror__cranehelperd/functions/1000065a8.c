/* Address: 1000065a8 | FUN_1000065a8 */

void FUN_1000065a8(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  
  _containerIdentifierForLegacyItemIdentifier(param_3);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  if ((lVar1 != 0) && ((*(byte *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) & 1) == 0)) {
    _objc_storeStrong(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x28,lVar1);
    *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
  }
  _objc_release(lVar1);
  return;
}


