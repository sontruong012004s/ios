// Metadata identity: -[VZManager deleteEnrolledFace:]
/* Address: 0064d6c0 | deleteEnrolledFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::deleteEnrolledFace_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined *puStack_78;
  undefined8 uStack_70;
  code *pcStack_68;
  undefined *puStack_60;
  undefined8 uStack_58;
  
  uVar2 = _objc_retain(param_3);
  FUN_0065e120(PTR_PTR_007171f0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0065c8c0();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = FUN_0065d280();
  _objc_release(uVar4);
  _objc_release(uVar3);
  FUN_0065d3e0(uVar5,extraout_x1,&cf_faces);
  lVar6 = _objc_retainAutoreleasedReturnValue();
  if (lVar6 == 0) {
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSArray_007172d0);
  }
  else {
    uVar3 = _objc_retain(lVar6);
  }
  _objc_release(lVar6);
  puVar1 = PTR__OBJC_CLASS___NSPredicate_007171c8;
  puStack_78 = PTR___NSConcreteStackBlock_006dc3a8;
  uStack_70 = _UNK_00690c28;
  pcStack_68 = recovered_64d8ec;
  puStack_60 = &UNK_006fd978;
  auVar7 = _objc_retain(uVar2);
  uStack_58 = auVar7._0_8_;
  FUN_0065d560(puVar1,auVar7._8_8_,&puStack_78);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0065c6a0(uVar3,auVar8._8_8_,auVar8._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(auVar8._0_8_);
  FUN_0065dda0(uVar5,extraout_x1_00,uVar2,&cf_faces);
  FUN_0065e120(PTR_PTR_007171f0);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0065d8e0(auVar8._0_8_,auVar8._8_8_,uVar5);
  _objc_release(auVar8._0_8_);
  _objc_release(uStack_58);
  _objc_release(uVar2);
  _objc_release(uVar5);
  _objc_release(auVar7._0_8_);
  return;
}


