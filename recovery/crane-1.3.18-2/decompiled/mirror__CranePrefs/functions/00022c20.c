/* Address: 00022c20 | isFilePasswordProtectedAtPath: */

/* Function Stack Size: 0x18 bytes */

bool SSZipArchive::isFilePasswordProtectedAtPath_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  ulong local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  _objc_retainAutorelease(param_3);
  FUN_000363e0();
  lVar2 = _unzOpen();
  if (lVar2 == 0) {
    bVar3 = 0;
  }
  else {
    iVar1 = _unzGoToFirstFile();
    while (iVar1 == 0) {
      iVar1 = _unzOpenCurrentFile(lVar2);
      if (iVar1 != 0) {
        iVar1 = _unzOpenCurrentFilePassword(lVar2,"");
        _unzCloseCurrentFile(lVar2);
        bVar3 = (bool)(iVar1 == -0x6c || iVar1 == 0);
        goto LAB_00022c58;
      }
      uStack_48 = 0;
      local_50 = 0;
      uStack_38 = 0;
      uStack_40 = 0;
      uStack_58 = 0;
      local_60 = 0;
      iVar1 = _unzGetCurrentFileInfo(lVar2,&local_60,0,0,0,0,0,0);
      _unzCloseCurrentFile(lVar2);
      bVar3 = (bool)(iVar1 == 0);
      if ((iVar1 != 0) || ((local_60 & 0x100000000) != 0)) goto LAB_00022c58;
      iVar1 = _unzGoToNextFile(lVar2);
    }
    bVar3 = 0;
LAB_00022c58:
    _unzClose(lVar2);
  }
  return bVar3;
}


