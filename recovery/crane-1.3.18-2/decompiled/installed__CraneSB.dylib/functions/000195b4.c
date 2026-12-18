/* Address: 000195b4 | FUN_000195b4 */

void FUN_000195b4(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_000296c8);
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
  *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10) = uVar1;
  _objc_release(uVar2);
  return;
}


