// Metadata identity: -[FacesViewController deleteFace:]
/* Address: 0060f680 | deleteFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FacesViewController::deleteFace_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined *puStack_70;
  undefined8 uStack_68;
  code *pcStack_60;
  undefined *puStack_58;
  undefined8 uStack_50;
  ID IStack_48;
  
  auVar3 = _objc_retain(param_3);
  FUN_0061fb20(PTR__OBJC_CLASS___UIAlertController_006b0098,auVar3._8_8_,&cf_Confirmation,
               &cf_Doyouwanttodeletethisface_,1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar4._0_8_;
  FUN_0061f9e0(PTR__OBJC_CLASS___UIAlertAction_006b00a0,auVar4._8_8_,&cf_Cancel,1,0);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0061fa40(uVar2,auVar4._8_8_,auVar4._0_8_);
  puVar1 = PTR__OBJC_CLASS___UIAlertAction_006b00a0;
  puStack_70 = PTR___NSConcreteStackBlock_00688290;
  uStack_68 = _UNK_0064a628;
  pcStack_60 = recovered_60f7cc;
  puStack_58 = &UNK_006a9700;
  uStack_50 = auVar3._0_8_;
  IStack_48 = param_1;
  auVar3 = _objc_retain(auVar3._0_8_);
  FUN_0061f9e0(puVar1,auVar3._8_8_,&cf_Delete,2,&puStack_70);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0061fa40(uVar2,auVar5._8_8_,auVar5._0_8_);
  FUN_00620de0(param_1,extraout_x1,uVar2,1,0);
  _objc_release(auVar5._0_8_);
  _objc_release(uStack_50);
  _objc_release(auVar3._0_8_);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  return;
}


