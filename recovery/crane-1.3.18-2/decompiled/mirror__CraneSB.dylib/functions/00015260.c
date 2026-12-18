/* Address: 00015260 | FUN_00015260 */

void FUN_00015260(long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  
  _localize(&cf_PLUGIN_REDIRECTION_FAILED_MESSAGE);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c600(*(undefined8 *)(param_1 + 0x20),auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  iVar2 = _isDylibLoaded(&cf_ChoicySB_dylib);
  puVar1 = PTR__OBJC_CLASS___NSString_00029690;
  if (iVar2 != 0) {
    FUN_0001b6a0(*(undefined8 *)(param_1 + 0x20));
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_INJECTION_ERROR_MESSAGE_CHOICY);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar1,auVar4._8_8_,&cf_____);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c600(*(undefined8 *)(param_1 + 0x20),auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  if (DAT_0002a428 == 0) {
    DAT_0002a428 = _objc_getClass("SBAlertItemsController");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9c0(auVar4._0_8_,auVar4._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar4._0_8_);
  return;
}


