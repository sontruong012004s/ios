/* Address: 00004ba4 | _CFXPreferences_flushCachesForAppIdentifier_user */

void _CFXPreferences_flushCachesForAppIdentifier_user
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  puVar1 = PTR_s_flushCachesForAppIdentifier_user_000185e0;
  uVar2 = _objc_retain();
  auVar3 = _objc_opt_respondsToSelector(uVar2,puVar1);
  if ((auVar3 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    (*_CFXPreferences_flushCachesForAppIdentifier_user_sym)(uVar2,param_2,param_3);
  }
  else {
    FUN_0000edc0(uVar2,auVar3._8_8_,param_2,param_3);
  }
  _objc_release(uVar2);
  return;
}


