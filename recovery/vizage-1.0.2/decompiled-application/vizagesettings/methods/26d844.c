// Metadata identity: -[CvVideoCamera videoFileString]
/* Address: 0026d844 | videoFileString */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CvVideoCamera::videoFileString(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___NSString_006affd0);
  _NSTemporaryDirectory();
  IVar2 = _objc_msgSend(uVar1,PTR_s_initWithFormat__006af5d8,&cf_____);
  return IVar2;
}


