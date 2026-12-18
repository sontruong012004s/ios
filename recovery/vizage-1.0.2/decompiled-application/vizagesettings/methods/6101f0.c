// Metadata identity: -[FaceCollectionViewCell deleteFace:]
/* Address: 006101f0 | deleteFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FaceCollectionViewCell::deleteFace_(ID param_1,SEL param_2,ID param_3)

{
  undefined auVar1 [16];
  
  FUN_006200c0();
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00620120(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + (long)_currentFace));
  _objc_release(auVar1._0_8_);
  return;
}


