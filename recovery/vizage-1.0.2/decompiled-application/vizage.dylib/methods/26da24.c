// Metadata identity: -[CvVideoCamera videoFileURL]
/* Address: 0026da24 | videoFileURL */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::videoFileURL(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  
  uVar2 = _objc_alloc(PTR__OBJC_CLASS___NSString_007170f8);
  _NSTemporaryDirectory();
  uVar2 = _objc_msgSend(uVar2,PTR_s_initWithFormat__00716598,&cf_____);
  IVar3 = _objc_msgSend(PTR__OBJC_CLASS___NSURL_007170f0,PTR_s_fileURLWithPath__00716268,uVar2);
  uVar4 = _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_00717170,PTR_s_defaultManager_007160c0);
  iVar1 = _objc_msgSend(uVar4,PTR_s_fileExistsAtPath__00716258,uVar2);
  if (iVar1 != 0) {
    _NSLog(&cf_fileexists);
  }
  return IVar3;
}


