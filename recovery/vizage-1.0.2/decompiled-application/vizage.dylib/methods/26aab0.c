// Metadata identity: -[CvAbstractCamera createVideoPreviewLayer]
/* Address: 0026aab0 | createVideoPreviewLayer */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::createVideoPreviewLayer(ID param_1,SEL param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  
  uVar3 = _objc_alloc(PTR__OBJC_CLASS___AVCaptureVideoPreviewLayer_00717150);
  uVar4 = _objc_msgSend(param_1,PTR_s_captureSession_00715ea8);
  uVar3 = _objc_msgSend(uVar3,PTR_s_initWithSession__007165c8,uVar4);
  _objc_msgSend(param_1,PTR_s_setCaptureVideoPreviewLayer__00716b68,uVar3);
  puVar1 = PTR_s_captureVideoPreviewLayer_00715ec0;
  uVar3 = _objc_msgSend(param_1,PTR_s_captureVideoPreviewLayer_00715ec0);
  puVar6 = PTR_s_connection_00715f10;
  uVar5 = _objc_opt_respondsToSelector(uVar3,PTR_s_connection_00715f10);
  uVar3 = _objc_msgSend(param_1,puVar1);
  if ((uVar5 & 1) == 0) {
    iVar2 = _objc_msgSend(uVar3,PTR_s_isOrientationSupported_007166a0);
    if (iVar2 == 0) goto LAB_0026abe0;
    uVar3 = _objc_msgSend(param_1,puVar1);
    uVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_00716090);
    puVar6 = PTR_s_setOrientation__00716cb0;
  }
  else {
    uVar3 = _objc_msgSend(uVar3,puVar6);
    iVar2 = _objc_msgSend(uVar3,PTR_s_isVideoOrientationSupported_00716700);
    if (iVar2 == 0) goto LAB_0026abe0;
    uVar3 = _objc_msgSend(param_1,puVar1);
    uVar3 = _objc_msgSend(uVar3,puVar6);
    uVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_00716090);
    puVar6 = PTR_s_setVideoOrientation__00716df0;
  }
  _objc_msgSend(uVar3,puVar6,uVar4);
LAB_0026abe0:
  puVar6 = PTR_s_parentView_007168e8;
  if (*(long *)(param_1 + 0x50) != 0) {
    uVar3 = _objc_msgSend(param_1,PTR_s_parentView_007168e8);
    uVar4 = _objc_msgSend(uVar3,PTR_s_bounds_00715e40);
    uVar3 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar4,in_d1,in_d2,in_d3,uVar3,PTR_s_setFrame__00716c40);
    uVar4 = *(undefined8 *)PTR__AVLayerVideoGravityResizeAspectFill_006dc068;
    uVar3 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar3,PTR_s_setVideoGravity__00716de0,uVar4);
    uVar3 = _objc_msgSend(param_1,puVar6);
    uVar3 = _objc_msgSend(uVar3,PTR_s_layer_00716740);
    uVar4 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar3,PTR_s_addSublayer__00715d08,uVar4);
  }
  _NSLog(&cf__Camera_createdAVCaptureVideoPreviewLayer);
  return;
}


