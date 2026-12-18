/* Address: 0000fe50 | FUN_0000fe50 */

void FUN_0000fe50(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
  *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10) = uVar1;
  _objc_release(uVar2);
  return;
}


