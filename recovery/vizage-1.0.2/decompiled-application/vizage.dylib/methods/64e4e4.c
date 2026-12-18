// Metadata identity: -[VZManager stopCamera]
/* Address: 0064e4e4 | stopCamera */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::stopCamera(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  
  FUN_0065d960();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0065cea0();
  _objc_release(uVar2);
  if (iVar1 != 0) {
    FUN_0065d960(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0065e260();
    _objc_release(uVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  _objc_release(uVar2);
  FUN_0065dd60(param_1,extraout_x1,0);
  FUN_0065dbc0(param_1,extraout_x1_00,0);
  FUN_0065c360(param_1);
  return;
}


