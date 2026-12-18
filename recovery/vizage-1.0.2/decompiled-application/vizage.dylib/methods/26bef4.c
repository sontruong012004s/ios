// Metadata identity: -[CvVideoCamera start]
/* Address: 0026bef4 | start */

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
  
  uVar4 = _objc_msgSend(param_1,PTR_s_running_00716aa0);
  if ((uVar4 & 1) == 0) {
    *(undefined4 *)(param_1 + (long)_recordingCountDown) = 10;
    puStack_48 = PTR_PTR_00717360;
    IStack_50 = param_1;
    _objc_msgSendSuper2(&IStack_50,PTR_s_start_00716e50);
    iVar3 = _objc_msgSend(param_1,PTR_s_recordVideo_007169e0);
    puVar1 = PTR_s_defaultManager_007160c0;
    if (iVar3 != 0) {
      lStack_58 = 0;
      uVar5 = _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_00717170,PTR_s_defaultManager_007160c0);
      puVar2 = PTR_s_videoFileString_00717048;
      uVar6 = _objc_msgSend(param_1,PTR_s_videoFileString_00717048);
      iVar3 = _objc_msgSend(uVar5,PTR_s_fileExistsAtPath__00716258,uVar6);
      if (iVar3 != 0) {
        uVar5 = _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_00717170,puVar1);
        uVar6 = _objc_msgSend(param_1,puVar2);
        _objc_msgSend(uVar5,PTR_s_removeItemAtPath_error__00716a08,uVar6,&lStack_58);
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


