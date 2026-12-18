// Metadata identity: -[CvVideoCamera start]
/* Address: 0026bc64 | start */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::start(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lStack_58;
  ID IStack_50;
  undefined *puStack_48;
  
  uVar4 = _objc_msgSend(param_1,PTR_s_running_006af9b0);
  if ((uVar4 & 1) == 0) {
    *(undefined4 *)(param_1 + (long)_recordingCountDown) = 10;
    puStack_48 = PTR_PTR_006b01a8;
    IStack_50 = param_1;
    _objc_msgSendSuper2(&IStack_50,PTR_s_start_006afda8);
    iVar3 = _objc_msgSend(param_1,PTR_s_recordVideo_006af918);
    puVar1 = PTR_s_defaultManager_006af340;
    if (iVar3 != 0) {
      lStack_58 = 0;
      uVar5 = _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_006b0048,PTR_s_defaultManager_006af340);
      puVar2 = PTR_s_videoFileString_006aff08;
      uVar6 = _objc_msgSend(param_1,PTR_s_videoFileString_006aff08);
      iVar3 = _objc_msgSend(uVar5,PTR_s_fileExistsAtPath__006af488,uVar6);
      if (iVar3 != 0) {
        uVar5 = _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_006b0048,puVar1);
        uVar6 = _objc_msgSend(param_1,puVar2);
        _objc_msgSend(uVar5,PTR_s_removeItemAtPath_error__006af948,uVar6,&lStack_58);
        if (lStack_58 != 0) {
          return;
        }
      }
      _objc_msgSend(param_1,puVar2);
      _NSLog(&cf__Camera_Deletefile__);
    }
  }
  return;
}


