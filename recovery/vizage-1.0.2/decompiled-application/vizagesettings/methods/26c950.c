// Metadata identity: -[CvVideoCamera createVideoFileOutput]
/* Address: 0026c950 | createVideoFileOutput */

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
  
  puVar3 = PTR_s_imageWidth_006af578;
  _objc_msgSend(param_1,PTR_s_imageWidth_006af578);
  puVar2 = PTR_s_imageHeight_006af568;
  _objc_msgSend(param_1,PTR_s_imageHeight_006af568);
  _NSLog(&cf_CreateVideowithdimensions_dx_d);
  puVar5 = PTR__OBJC_CLASS___NSNumber_006affb8;
  puVar4 = PTR__OBJC_CLASS___NSDictionary_006affb0;
  uVar7 = _objc_msgSend(param_1,puVar3);
  puVar3 = PTR_s_numberWithInt__006af810;
  uVar7 = _objc_msgSend(puVar5,PTR_s_numberWithInt__006af810,uVar7);
  puVar5 = PTR__OBJC_CLASS___NSNumber_006affb8;
  uVar8 = _objc_msgSend(param_1,puVar2);
  _objc_msgSend(puVar5,puVar3,uVar8);
  puVar2 = PTR_s_dictionaryWithObjectsAndKeys__006af3c0;
  uVar7 = _objc_msgSend(puVar4,PTR_s_dictionaryWithObjectsAndKeys__006af3c0,uVar7);
  uVar7 = _objc_msgSend(PTR__OBJC_CLASS___AVAssetWriterInput_006afff0,
                        PTR_s_assetWriterInputWithMediaType_ou_006af0d0,
                        *(undefined8 *)PTR__AVMediaTypeVideo_00688078,uVar7);
  _objc_msgSend(param_1,PTR_s_setRecordAssetWriterInput__006afc48,uVar7);
  iVar6 = _objc_msgSend(param_1,PTR_s_grayscaleMode_006af530);
  uVar1 = 0x34323066;
  if (iVar6 == 0) {
    uVar1 = 0x42475241;
  }
  uVar7 = _objc_alloc(PTR__OBJC_CLASS___AVAssetWriterInputPixelBufferAdaptor_006afff8);
  puVar4 = PTR_s_recordAssetWriterInput_006af908;
  uVar8 = _objc_msgSend(param_1,PTR_s_recordAssetWriterInput_006af908);
  puVar5 = PTR__OBJC_CLASS___NSDictionary_006affb0;
  uVar9 = _objc_msgSend(PTR__OBJC_CLASS___NSNumber_006affb8,puVar3,uVar1);
  uVar9 = _objc_msgSend(puVar5,puVar2,uVar9);
  uVar7 = _objc_msgSend(uVar7,PTR_s_initWithAssetWriterInput_sourceP_006af5a0,uVar8,uVar9);
  _objc_msgSend(param_1,PTR_s_setRecordPixelBufferAdaptor__006afc50,uVar7);
  puVar2 = PTR_s_videoFileURL_006aff10;
  lStack_68 = 0;
  _objc_msgSend(param_1,PTR_s_videoFileURL_006aff10);
  _NSLog(&cf_CreateAVAssetWriterwithurl___);
  puVar3 = PTR__OBJC_CLASS___AVAssetWriter_006affe8;
  uVar7 = _objc_msgSend(param_1,puVar2);
  uVar7 = _objc_msgSend(puVar3,PTR_s_assetWriterWithURL_fileType_erro_006af0d8,uVar7,
                        *(undefined8 *)PTR__AVFileTypeMPEG4_00688058,&lStack_68);
  _objc_msgSend(param_1,PTR_s_setRecordAssetWriter__006afc40,uVar7);
  if (lStack_68 != 0) {
    _NSLog(&cf__Camera_UnabletocreateAVAssetWriter___);
  }
  uVar7 = _objc_msgSend(param_1,PTR_s_recordAssetWriter_006af900);
  uVar8 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,PTR_s_addInput__006af050,uVar8);
  uVar7 = _objc_msgSend(param_1,puVar4);
  _objc_msgSend(uVar7,PTR_s_setExpectsMediaDataInRealTime__006afb00,1);
  _NSLog(&cf__Camera_createdAVAssetWriter);
  return;
}


