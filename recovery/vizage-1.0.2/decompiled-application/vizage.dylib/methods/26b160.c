// Metadata identity: -[CvAbstractCamera updateSize]
/* Address: 0026b160 | updateSize */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::updateSize(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_s_defaultAVCaptureSessionPreset_00716088;
  uVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureSessionPreset_00716088);
  puVar2 = PTR_s_isEqualToString__00716630;
  iVar3 = _objc_msgSend(uVar4,PTR_s_isEqualToString__00716630,
                        *(undefined8 *)PTR__AVCaptureSessionPresetPhoto_006dc040);
  if (iVar3 == 0) {
    uVar4 = _objc_msgSend(param_1,puVar1);
    iVar3 = _objc_msgSend(uVar4,puVar2,*(undefined8 *)PTR__AVCaptureSessionPresetHigh_006dc028);
    if (iVar3 == 0) {
      uVar4 = _objc_msgSend(param_1,puVar1);
      iVar3 = _objc_msgSend(uVar4,puVar2,*(undefined8 *)PTR__AVCaptureSessionPresetMedium_006dc038);
      if (iVar3 == 0) {
        uVar4 = _objc_msgSend(param_1,puVar1);
        iVar3 = _objc_msgSend(uVar4,puVar2,*(undefined8 *)PTR__AVCaptureSessionPresetLow_006dc030);
        if (iVar3 == 0) {
          uVar4 = _objc_msgSend(param_1,puVar1);
          iVar3 = _objc_msgSend(uVar4,puVar2,
                                *(undefined8 *)PTR__AVCaptureSessionPreset352x288_006dc018);
          if (iVar3 != 0) {
            _objc_msgSend(param_1,PTR_s_setImageWidth__00716c88,0x160);
            uVar4 = 0x120;
            goto LAB_0026b28c;
          }
          uVar4 = _objc_msgSend(param_1,puVar1);
          iVar3 = _objc_msgSend(uVar4,puVar2,
                                *(undefined8 *)PTR__AVCaptureSessionPreset640x480_006dc020);
          if (iVar3 == 0) {
            uVar4 = _objc_msgSend(param_1,puVar1);
            iVar3 = _objc_msgSend(uVar4,puVar2,
                                  *(undefined8 *)PTR__AVCaptureSessionPreset1280x720_006dc010);
            if (iVar3 != 0) {
              _objc_msgSend(param_1,PTR_s_setImageWidth__00716c88,0x500);
              uVar4 = 0x2d0;
              goto LAB_0026b28c;
            }
          }
        }
      }
    }
  }
  _objc_msgSend(param_1,PTR_s_setImageWidth__00716c88,0x280);
  uVar4 = 0x1e0;
LAB_0026b28c:
  _objc_msgSend(param_1,PTR_s_setImageHeight__00716c80,uVar4);
  return;
}


