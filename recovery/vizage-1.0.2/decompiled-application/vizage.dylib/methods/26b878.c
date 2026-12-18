// Metadata identity: -[CvPhotoCamera takePicture]
/* Address: 0026b878 | takePicture */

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
    uVar1 = _objc_msgSend(param_1,PTR_s_stillImageOutput_00716ea0);
    uVar2 = _objc_msgSend(param_1,PTR_s_videoCaptureConnection_00717038);
    puStack_48 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_40 = _UNK_00690c28;
    puStack_38 = &DAT_0026b91c;
    puStack_30 = &UNK_006ec0d0;
    IStack_28 = param_1;
    _objc_msgSend(uVar1,PTR_s_captureStillImageAsynchronouslyF_00715eb8,uVar2,&puStack_48);
  }
  return;
}


