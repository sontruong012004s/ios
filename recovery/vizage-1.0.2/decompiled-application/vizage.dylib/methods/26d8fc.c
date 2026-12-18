// Metadata identity: -[CvVideoCamera updateOrientation]
/* Address: 0026d8fc | updateOrientation */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::updateOrientation(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 in_d2;
  undefined8 in_d3;
  
  iVar3 = _objc_msgSend(param_1,PTR_s_rotateVideo_00716a90);
  if (iVar3 != 0) {
    _NSLog(&cf_rotate__);
    puVar2 = PTR_s_parentView_007168e8;
    uVar4 = _objc_msgSend(param_1,PTR_s_parentView_007168e8);
    puVar1 = PTR_s_frame_00716400;
    _objc_msgSend(uVar4,PTR_s_frame_00716400);
    uVar4 = _objc_msgSend(param_1,puVar2);
    _objc_msgSend(uVar4,puVar1);
    uVar4 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_00715ff8);
    _objc_msgSend(0,0,in_d2,in_d3,uVar4,PTR_s_setBounds__00716b40);
    _objc_msgSend(param_1,PTR_s_layoutPreviewLayer_00716748);
    return;
  }
  return;
}


