/* Address: 00005fe0 | FUN_00005fe0 */

void FUN_00005fe0(undefined8 param_1)

{
  cfstringStruct *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 local_88;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  FUN_0001aac0();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _localize(&cf_NEW_CONTAINER);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c840(uVar5,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  FUN_0001c700(uVar5,extraout_x1,&cf___);
  FUN_0001aaa0(uVar5,extraout_x1_00,&PTR___NSConcreteGlobalBlock_00024450);
  iVar4 = _launchApplicationOnContainerSelectionEnabled();
  pcVar1 = &cf_LAUNCH;
  if (iVar4 == 0) {
    pcVar1 = &cf_CREATE;
  }
  _localize(pcVar1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  puVar3 = PTR__OBJC_CLASS___UIAlertAction_00029698;
  puVar2 = PTR___NSConcreteStackBlock_000241d0;
  local_80 = PTR___NSConcreteStackBlock_000241d0;
  local_78 = DAT_0001f008;
  local_70 = FUN_00006208;
  puStack_68 = &DAT_00024470;
  local_60 = uVar5;
  uStack_58 = param_1;
  auVar8 = _objc_retain(uVar5);
  uVar5 = auVar8._0_8_;
  FUN_0001a980(puVar3,auVar8._8_8_,uVar6,0,&local_80);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001aa20(uVar5,auVar8._8_8_,auVar8._0_8_);
  puVar3 = PTR__OBJC_CLASS___UIAlertAction_00029698;
  _localize(&cf_CANCEL);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  local_a8 = puVar2;
  local_a0 = DAT_0001f018;
  local_98 = FUN_00006418;
  puStack_90 = &DAT_00024410;
  local_88 = param_1;
  FUN_0001a980(puVar3,auVar9._8_8_,auVar9._0_8_,1,&local_a8);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar9._0_8_);
  FUN_0001aa20(uVar5,extraout_x1_01,uVar7);
  _objc_release(uVar7);
  _objc_release(auVar8._0_8_);
  _objc_release(local_60);
  _objc_release(uVar5);
  _objc_release(uVar6);
  return;
}


