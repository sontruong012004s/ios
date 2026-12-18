/* Address: 00004d48 | FUN_00004d48 */

void FUN_00004d48(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_alloc_init(PTR_PTR_00018a68);
  uVar1 = DAT_00018c50;
  DAT_00018c50 = uVar2;
  _objc_release(uVar1);
  return;
}


