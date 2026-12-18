// Metadata identity: -[CaptureDelegate dealloc]
/* Address: 002678d0 | dealloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CaptureDelegate::dealloc(ID param_1,SEL param_2)

{
  SEL extraout_x1;
  ID IStack_30;
  undefined *puStack_28;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    _free();
    param_2 = extraout_x1;
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    _free(*(long *)(param_1 + 0x28),param_2);
  }
  _cvReleaseImage(param_1 + 0x20);
  _cvReleaseImage(param_1 + 0x30);
  _cvReleaseImage(param_1 + 0x38);
  puStack_28 = PTR_PTR_00717348;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_dealloc_00716068);
  return;
}


