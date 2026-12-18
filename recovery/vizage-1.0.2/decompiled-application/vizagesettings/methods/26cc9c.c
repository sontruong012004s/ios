// Metadata identity: -[CvVideoCamera createCustomVideoPreview]
/* Address: 0026cc9c | createCustomVideoPreview */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::createCustomVideoPreview(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_msgSend(param_1,PTR_s_parentView_006af858);
  uVar1 = _objc_msgSend(uVar1,PTR_s_layer_006af718);
  uVar2 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_006af2b8);
  _objc_msgSend(uVar1,PTR_s_addSublayer__006af070,uVar2);
  return;
}


