/* Address: 000134a4 | FUN_000134a4 */

void FUN_000134a4(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  iVar1 = _launchApplicationOnContainerSelectionEnabled();
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar3._0_8_;
  if (iVar1 == 0) {
    FUN_0001a6c0(uVar2,auVar3._8_8_,1,0);
  }
  else {
    FUN_0001ab20(uVar2,auVar3._8_8_,*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x20))
    ;
  }
  _objc_release(uVar2);
  return;
}


