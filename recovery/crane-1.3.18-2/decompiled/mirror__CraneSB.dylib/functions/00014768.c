/* Address: 00014768 | FUN_00014768 */

void FUN_00014768(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b3c0();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c160(auVar2._0_8_,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  if (DAT_0002a430 == 0) {
    DAT_0002a430 = _objc_getClass("FBSystemService");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b740(auVar2._0_8_,auVar2._8_8_,1);
  _objc_release(auVar2._0_8_);
  FUN_0001b4a0(*(undefined8 *)(param_1 + 0x28));
  return;
}


