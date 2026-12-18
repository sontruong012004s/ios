// Metadata identity: -[AddFaceViewController saveFace:]
/* Address: 00612034 | saveFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void AddFaceViewController::saveFace_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  cfstringStruct *pcVar3;
  long lVar4;
  undefined auVar5 [16];
  undefined *puStack_58;
  undefined8 uStack_50;
  code *pcStack_48;
  undefined *puStack_40;
  ID IStack_38;
  
  lVar4 = (long)_croppedFaceImage;
  if (*(long *)(param_1 + lVar4) != 0) {
    FUN_006219c0(PTR_PTR_006b0060);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_00620320(auVar5._0_8_,auVar5._8_8_,*(undefined8 *)(param_1 + lVar4),
                         *(undefined8 *)(param_1 + (long)_lastFaceFullImage));
    _objc_release(auVar5._0_8_);
    if (iVar1 == 0) {
      pcVar3 = &cf_Failedtosaveface_Pleaseretry_;
      uVar2 = extraout_x1;
    }
    else {
      FUN_00620220(*(undefined8 *)(param_1 + (long)_delegate));
      FUN_00621020(param_1);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      FUN_00621ac0();
      _objc_release(uVar2);
      pcVar3 = &
               cf_Faceaddedsuccessfully_Ifyouwearglasses_itisrecommendedtoadd2faces_onewithandanotheronewithoutthem_Notethatfacialrecognitionwithsunglasseswillnotwork_
      ;
      uVar2 = extraout_x1_00;
    }
    puStack_58 = PTR___NSConcreteStackBlock_00688290;
    uStack_50 = _UNK_0064a628;
    pcStack_48 = recovered_61213c;
    puStack_40 = &UNK_006a97c0;
    IStack_38 = param_1;
    FUN_00621a00(param_1,uVar2,&cf_Enrollment,pcVar3,&cf_OK,&puStack_58);
  }
  return;
}


