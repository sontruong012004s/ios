// Metadata identity: -[CvPhotoCamera takePicture]
/* Address: 0026b5e8 | takePicture */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvPhotoCamera::takePicture(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puStack_48;
  undefined8 uStack_40;
  undefined *puStack_38;
  undefined *puStack_30;
  ID IStack_28;
  
  if (*(char *)(param_1 + (long)_cameraAvailable) != '\0') {
    *(undefined *)(param_1 + (long)_cameraAvailable) = 0;
    uVar1 = _objc_msgSend(param_1,PTR_s_stillImageOutput_006afde8);
    uVar2 = _objc_msgSend(param_1,PTR_s_videoCaptureConnection_006afef8);
    puStack_48 = PTR___NSConcreteStackBlock_00688290;
    uStack_40 = _UNK_0064a628;
    puStack_38 = &DAT_0026b68c;
    puStack_30 = &UNK_00697dc8;
    IStack_28 = param_1;
    _objc_msgSend(uVar1,PTR_s_captureStillImageAsynchronouslyF_006af190,uVar2,&puStack_48);
  }
  return;
}


