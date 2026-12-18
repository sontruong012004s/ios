// Metadata identity: -[FaceCollectionViewCell setFace:]
/* Address: 0060f8cc | setFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FaceCollectionViewCell::setFace_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar1 = _objc_retain(param_3);
  FUN_00620560();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_006206a0(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00621460(auVar3._0_8_,auVar3._8_8_,uVar2);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  uVar2 = *(undefined8 *)(param_1 + (long)_currentFace);
  *(undefined8 *)(param_1 + (long)_currentFace) = uVar1;
  _objc_release(uVar2);
  return;
}


