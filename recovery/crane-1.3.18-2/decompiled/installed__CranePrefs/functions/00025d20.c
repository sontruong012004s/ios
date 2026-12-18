/* Address: 00025d20 | writeFileAtPath:withFileName:compressionLevel:password:AES: */

/* Function Stack Size: 0x30 bytes */

bool SSZipArchive::writeFileAtPath_withFileName_compressionLevel_password_AES_
               (ID param_1,SEL param_2,ID param_3,ID param_4,int param_5,ID param_6,bool param_7)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  FILE *pFVar7;
  void *pvVar8;
  size_t sVar9;
  bool bVar10;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  uVar3 = _objc_retain(param_3);
  lVar4 = _objc_retain(param_4);
  uVar5 = _objc_retain(param_6);
  if (*(long *)(param_1 + 0x10) == 0) {
    FUN_000345e8(param_2,param_1);
  }
  _objc_retainAutorelease(uVar3);
  pcVar6 = (char *)FUN_000363e0();
  pFVar7 = _fopen(pcVar6,"r");
  if (pFVar7 != (FILE *)0x0) {
    if (lVar4 == 0) {
      FUN_000370a0(uVar3);
      lVar4 = _objc_retainAutoreleasedReturnValue();
    }
    local_60 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    FUN_00039b20(PTR_PTR_00055478);
    pvVar8 = _malloc(0x4000);
    if (pvVar8 != (void *)0x0) {
      iVar1 = __zipOpenEntry(*(undefined8 *)(param_1 + 0x10),lVar4,&local_a0,param_5,uVar5,param_7);
      while ((iVar2 = _feof(pFVar7), iVar2 == 0 && (iVar2 = _ferror(pFVar7), iVar2 == 0))) {
        sVar9 = _fread(pvVar8,1,0x4000,pFVar7);
        _zipWriteInFileInZip(*(undefined8 *)(param_1 + 0x10),pvVar8,sVar9);
      }
      _zipCloseFileInZip(*(undefined8 *)(param_1 + 0x10));
      _free(pvVar8);
      _fclose(pFVar7);
      bVar10 = (bool)(iVar1 == 0);
      goto LAB_00025e7c;
    }
    _fclose(pFVar7);
  }
  bVar10 = 0;
LAB_00025e7c:
  _objc_release(uVar5);
  _objc_release(lVar4);
  _objc_release(uVar3);
  return bVar10;
}


