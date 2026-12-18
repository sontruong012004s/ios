// Metadata identity: -[CvAbstractCamera updateSize]
/* Address: 0026aed0 | updateSize */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::updateSize(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_s_defaultAVCaptureSessionPreset_006af310;
  uVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureSessionPreset_006af310);
  puVar2 = PTR_s_isEqualToString__006af650;
  iVar3 = _objc_msgSend(uVar4,PTR_s_isEqualToString__006af650,
                        *(undefined8 *)PTR__AVCaptureSessionPresetPhoto_00688040);
  if (iVar3 == 0) {
    uVar4 = _objc_msgSend(param_1,puVar1);
    iVar3 = _objc_msgSend(uVar4,puVar2,*(undefined8 *)PTR__AVCaptureSessionPresetHigh_00688028);
    if (iVar3 == 0) {
      uVar4 = _objc_msgSend(param_1,puVar1);
      iVar3 = _objc_msgSend(uVar4,puVar2,*(undefined8 *)PTR__AVCaptureSessionPresetMedium_00688038);
      if (iVar3 == 0) {
        uVar4 = _objc_msgSend(param_1,puVar1);
        iVar3 = _objc_msgSend(uVar4,puVar2,*(undefined8 *)PTR__AVCaptureSessionPresetLow_00688030);
        if (iVar3 == 0) {
          uVar4 = _objc_msgSend(param_1,puVar1);
          iVar3 = _objc_msgSend(uVar4,puVar2,
                                *(undefined8 *)PTR__AVCaptureSessionPreset352x288_00688018);
          if (iVar3 != 0) {
            _objc_msgSend(param_1,PTR_s_setImageWidth__006afba8,0x160);
            uVar4 = 0x120;
            goto LAB_0026affc;
          }
          uVar4 = _objc_msgSend(param_1,puVar1);
          iVar3 = _objc_msgSend(uVar4,puVar2,
                                *(undefined8 *)PTR__AVCaptureSessionPreset640x480_00688020);
          if (iVar3 == 0) {
            uVar4 = _objc_msgSend(param_1,puVar1);
            iVar3 = _objc_msgSend(uVar4,puVar2,
                                  *(undefined8 *)PTR__AVCaptureSessionPreset1280x720_00688010);
            if (iVar3 != 0) {
              _objc_msgSend(param_1,PTR_s_setImageWidth__006afba8,0x500);
              uVar4 = 0x2d0;
              goto LAB_0026affc;
            }
          }
        }
      }
    }
  }
  _objc_msgSend(param_1,PTR_s_setImageWidth__006afba8,0x280);
  uVar4 = 0x1e0;
LAB_0026affc:
  _objc_msgSend(param_1,PTR_s_setImageHeight__006afb98,uVar4);
  return;
}


