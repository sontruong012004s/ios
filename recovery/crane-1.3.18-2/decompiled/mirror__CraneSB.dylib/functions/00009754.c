/* Address: 00009754 | FUN_00009754 */

void FUN_00009754(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  
  (*DAT_00029d48)();
  FUN_0001cd80(param_1,extraout_x1,&cf__installedBundleIdentifiers);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  if (DAT_00029ec0 == 0) {
    DAT_00029ec0 = _objc_getClass("CRCraneResolvingSet");
  }
  lVar1 = DAT_00029ec0;
  _objc_retainAutorelease(DAT_00029ec0);
  _object_setClass(uVar2,lVar1);
  _objc_release(uVar2);
  return;
}


