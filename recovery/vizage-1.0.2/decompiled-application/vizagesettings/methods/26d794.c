// Metadata identity: -[CvVideoCamera videoFileURL]
/* Address: 0026d794 | videoFileURL */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::videoFileURL(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  
  uVar2 = _objc_alloc(PTR__OBJC_CLASS___NSString_006affd0);
  _NSTemporaryDirectory();
  uVar2 = _objc_msgSend(uVar2,PTR_s_initWithFormat__006af5d8,&cf_____);
  IVar3 = _objc_msgSend(PTR__OBJC_CLASS___NSURL_006affc8,PTR_s_fileURLWithPath__006af490,uVar2);
  uVar4 = _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_006b0048,PTR_s_defaultManager_006af340);
  iVar1 = _objc_msgSend(uVar4,PTR_s_fileExistsAtPath__006af488,uVar2);
  if (iVar1 != 0) {
    _NSLog(&cf_fileexists);
  }
  return IVar3;
}


