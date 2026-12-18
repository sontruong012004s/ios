// Metadata identity: -[CvVideoCamera createVideoFileOutput]
/* Address: 0026cbe0 | createVideoFileOutput */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::createVideoFileOutput(ID param_1,SEL param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lStack_68;
  
  puVar3 = PTR_s_imageWidth_00716500;
  _objc_msgSend(param_1,PTR_s_imageWidth_00716500);
  puVar2 = PTR_s_imageHeight_007164f0;
  _objc_msgSend(param_1,PTR_s_imageHeight_007164f0);
  _NSLog(&cf_CreateVideowithdimensions_dx_d);
  puVar5 = PTR__OBJC_CLASS___NSNumber_007170e0;
  puVar4 = PTR__OBJC_CLASS___NSDictionary_007170d8;
  uVar7 = _objc_msgSend(param_1,puVar3);
  puVar3 = PTR_s_numberWithInt__00716890;
  uVar7 = _objc_msgSend(puVar5,PTR_s_numberWithInt__00716890,uVar7);
  puVar5 = PTR__OBJC_CLASS___NSNumber_007170e0;
  uVar8 = _objc_msgSend(param_1,puVar2);
  _objc_msgSend(puVar5,puVar3,uVar8);
  puVar2 = PTR_s_dictionaryWithObjectsAndKeys__00716140;
  uVar7 = _objc_msgSend(puVar4,PTR_s_dictionaryWithObjectsAndKeys__00716140,uVar7);
  uVar7 = _objc_msgSend(PTR__OBJC_CLASS___AVAssetWriterInput_00717118,
                        PTR_s_assetWriterInputWithMediaType_ou_00715da8,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078,uVar7);
  _objc_msgSend(param_1,PTR_s_setRecordAssetWriterInput__00716cf8,uVar7);
  iVar6 = _objc_msgSend(param_1,PTR_s_grayscaleMode_00716478);
  uVar1 = 0x34323066;
  if (iVar6 == 0) {
    uVar1 = 0x42475241;
  }
  uVar7 = _objc_alloc(PTR__OBJC_CLASS___AVAssetWriterInputPixelBufferAdaptor_00717120);
  puVar4 = PTR_s_recordAssetWriterInput_007169d0;
  uVar8 = _objc_msgSend(param_1,PTR_s_recordAssetWriterInput_007169d0);
  puVar5 = PTR__OBJC_CLASS___NSDictionary_007170d8;
  uVar9 = _objc_msgSend(PTR__OBJC_CLASS___NSNumber_007170e0,puVar3,uVar1);
  uVar9 = _objc_msgSend(puVar5,puVar2,uVar9);
  uVar7 = _objc_msgSend(uVar7,PTR_s_initWithAssetWriterInput_sourceP_00716538,uVar8,uVar9);
  _objc_msgSend(param_1,PTR_s_setRecordPixelBufferAdaptor__00716d00,uVar7);
  puVar2 = PTR_s_videoFileURL_00717050;
  lStack_68 = 0;
  _objc_msgSend(param_1,PTR_s_videoFileURL_00717050);
  _NSLog(&cf_CreateAVAssetWriterwithurl___);
  puVar3 = PTR__OBJC_CLASS___AVAssetWriter_00717110;
  uVar7 = _objc_msgSend(param_1,puVar2);
  uVar7 = _objc_msgSend(puVar3,PTR_s_assetWriterWithURL_fileType_erro_00715db0,uVar7,
                        *(undefined8 *)PTR__AVFileTypeMPEG4_006dc058,&lStack_68);
  _objc_msgSend(param_1,PTR_s_setRecordAssetWriter__00716cf0,uVar7);
  if (lStack_68 != 0) {
    _NSLog(&cf__Camera_UnabletocreateAVAssetWriter___);
  }
  uVar7 = _objc_msgSend(param_1,PTR_s_recordAssetWriter_007169c8);
  uVar8 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,PTR_s_addInput__00715ce0,uVar8);
  uVar7 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,PTR_s_setExpectsMediaDataInRealTime__00716c00,1);
  _NSLog(&cf__Camera_createdAVAssetWriter);
  return;
}


