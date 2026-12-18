// Metadata identity: -[CvVideoCamera updateOrientation]
/* Address: 0026d66c | updateOrientation */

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
  
  iVar3 = _objc_msgSend(param_1,PTR_s_rotateVideo_006af998);
  if (iVar3 != 0) {
    _NSLog(&cf_rotate__);
    puVar2 = PTR_s_parentView_006af858;
    uVar4 = _objc_msgSend(param_1,PTR_s_parentView_006af858);
    puVar1 = PTR_s_frame_006af4e8;
    _objc_msgSend(uVar4,PTR_s_frame_006af4e8);
    uVar4 = _objc_msgSend(param_1,puVar2);
    _objc_msgSend(uVar4,puVar1);
    uVar4 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_006af2b8);
    _objc_msgSend(0,0,in_d2,in_d3,uVar4,PTR_s_setBounds__006afa48);
    _objc_msgSend(param_1,PTR_s_layoutPreviewLayer_006af728);
    return;
  }
  return;
}


