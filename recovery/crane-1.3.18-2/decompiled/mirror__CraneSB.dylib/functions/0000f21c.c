/* Address: 0000f21c | FUN_0000f21c */

void FUN_0000f21c(long param_1)

{
  int iVar1;
  undefined auVar2 [16];
  
  iVar1 = _launchApplicationOnContainerSelectionEnabled();
  if (iVar1 != 0) {
    if (DAT_00029fd8 == 0) {
      DAT_00029fd8 = _objc_getClass("FBSOpenApplicationService");
    }
    _objc_retainAutorelease();
    auVar2 = _objc_alloc_init();
    FUN_0001bfe0(auVar2._0_8_,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20),0,0);
    _objc_release(auVar2._0_8_);
    return;
  }
  return;
}


