// Metadata identity: -[CameraPreviewView setSession:]
/* Address: 00612304 | setSession: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CameraPreviewView::setSession_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  uVar1 = _objc_retain(param_3);
  FUN_00620a40(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar3._0_8_;
  FUN_00621940(uVar2,auVar3._8_8_,*(undefined8 *)PTR__AVLayerVideoGravityResizeAspectFill_00688068);
  FUN_00621720(uVar2,extraout_x1,uVar1);
  _objc_release(uVar1);
  _objc_release(uVar2);
  return;
}


