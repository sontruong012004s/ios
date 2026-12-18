/* Address: 0000c9e4 | FUN_0000c9e4 */

void FUN_0000c9e4(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_2);
  FUN_0000f2e0();
  auVar5 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0000f0a0(auVar5._0_8_,auVar5._8_8_,&cf_plist);
  _objc_release(auVar5._0_8_);
  if (iVar1 != 0) {
    FUN_0000f7c0(uVar2);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    uVar3 = auVar5._0_8_;
    uVar4 = FUN_0000f0a0(uVar3,auVar5._8_8_,*(undefined8 *)(param_1 + 0x20));
    if ((uVar4 & 1) == 0) {
      _CFXPreferences_flushCachesForAppIdentifier_user
                (*(undefined8 *)(param_1 + 0x28),uVar3,
                 *(undefined8 *)PTR__kCFPreferencesCurrentUser_00014160);
    }
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  return;
}


