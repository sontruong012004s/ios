/* Address: 000180b0 | _launchApplicationOnContainerSelectionEnabled */

undefined8 _launchApplicationOnContainerSelectionEnabled(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c080(auVar3._0_8_,auVar3._8_8_,&cf_launchApplicationOnContainerSelectionEnabled);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  uVar2 = FUN_0001ade0(uVar1);
  _objc_release(uVar1);
  return uVar2;
}


