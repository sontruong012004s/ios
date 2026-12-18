// Metadata identity: -[CvAbstractCamera createVideoPreviewLayer]
/* Address: 0026a820 | createVideoPreviewLayer */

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
  
  uVar3 = _objc_alloc(PTR__OBJC_CLASS___AVCaptureVideoPreviewLayer_006b0028);
  uVar4 = _objc_msgSend(param_1,PTR_s_captureSession_006af180);
  uVar3 = _objc_msgSend(uVar3,PTR_s_initWithSession__006af608,uVar4);
  _objc_msgSend(param_1,PTR_s_setCaptureVideoPreviewLayer__006afa68,uVar3);
  puVar1 = PTR_s_captureVideoPreviewLayer_006af198;
  uVar3 = _objc_msgSend(param_1,PTR_s_captureVideoPreviewLayer_006af198);
  puVar6 = PTR_s_connection_006af1e8;
  uVar5 = _objc_opt_respondsToSelector(uVar3,PTR_s_connection_006af1e8);
  uVar3 = _objc_msgSend(param_1,puVar1);
  if ((uVar5 & 1) == 0) {
    iVar2 = _objc_msgSend(uVar3,PTR_s_isOrientationSupported_006af698);
    if (iVar2 == 0) goto LAB_0026a950;
    uVar3 = _objc_msgSend(param_1,puVar1);
    uVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_006af318);
    puVar6 = PTR_s_setOrientation__006afbf8;
  }
  else {
    uVar3 = _objc_msgSend(uVar3,puVar6);
    iVar2 = _objc_msgSend(uVar3,PTR_s_isVideoOrientationSupported_006af6e0);
    if (iVar2 == 0) goto LAB_0026a950;
    uVar3 = _objc_msgSend(param_1,puVar1);
    uVar3 = _objc_msgSend(uVar3,puVar6);
    uVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_006af318);
    puVar6 = PTR_s_setVideoOrientation__006afd50;
  }
  _objc_msgSend(uVar3,puVar6,uVar4);
LAB_0026a950:
  puVar6 = PTR_s_parentView_006af858;
  if (*(long *)(param_1 + 0x50) != 0) {
    uVar3 = _objc_msgSend(param_1,PTR_s_parentView_006af858);
    uVar4 = _objc_msgSend(uVar3,PTR_s_bounds_006af120);
    uVar3 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar4,in_d1,in_d2,in_d3,uVar3,PTR_s_setFrame__006afb50);
    uVar4 = *(undefined8 *)PTR__AVLayerVideoGravityResizeAspectFill_00688068;
    uVar3 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar3,PTR_s_setVideoGravity__006afd40,uVar4);
    uVar3 = _objc_msgSend(param_1,puVar6);
    uVar3 = _objc_msgSend(uVar3,PTR_s_layer_006af718);
    uVar4 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar3,PTR_s_addSublayer__006af070,uVar4);
  }
  _NSLog(&cf__Camera_createdAVCaptureVideoPreviewLayer);
  return;
}


