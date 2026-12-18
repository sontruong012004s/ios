/* Address: 0000d1cc | FUN_0000d1cc */

void FUN_0000d1cc(void)

{
  undefined8 uVar1;
  
  uVar1 = _g_containerIDForForegroundCheck;
  _g_containerIDForForegroundCheck = 0;
  _objc_release(uVar1);
  return;
}


