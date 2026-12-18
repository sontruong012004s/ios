// Metadata identity: -[VZManager stopCamera]
/* Address: 00613a3c | stopCamera */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::stopCamera(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  
  FUN_00621020();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00620980();
  _objc_release(uVar2);
  if (iVar1 != 0) {
    FUN_00621020(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_00621ac0();
    _objc_release(uVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  _objc_release(uVar2);
  FUN_00621500(param_1,extraout_x1,0);
  FUN_006212c0(param_1,extraout_x1_00,0);
  FUN_00620260(param_1);
  return;
}


