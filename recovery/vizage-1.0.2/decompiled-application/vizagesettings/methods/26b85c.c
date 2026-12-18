// Metadata identity: -[CvPhotoCamera stop]
/* Address: 0026b85c | stop */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvPhotoCamera::stop(ID param_1,SEL param_2)

{
  ID IStack_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_006b01a0;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_stop_006afdf0);
  _objc_msgSend(param_1,PTR_s_setStillImageOutput__006afca8,0);
  return;
}


