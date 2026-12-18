// Metadata identity: -[VZManager enrollFace:]
/* Address: 006127ac | enrollFace: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool VZManager::enrollFace_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_3);
  FUN_006219c0(PTR_PTR_006b00f0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00620620();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = FUN_00620c00();
  _objc_release(uVar4);
  _objc_release(uVar3);
  FUN_00620ca0(uVar5,extraout_x1,&cf_faces);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  if (auVar6._0_8_ == 0) {
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_006b0118);
  }
  else {
    FUN_00620ca0(uVar5,auVar6._8_8_,&cf_faces);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_00620c00();
    _objc_release(uVar4);
  }
  _objc_release(auVar6._0_8_);
  FUN_006201a0(uVar2);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0061faa0(uVar3,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  FUN_006215c0(uVar5,extraout_x1_00,uVar3,&cf_faces);
  FUN_006219c0(PTR_PTR_006b00f0);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  bVar1 = FUN_00621000(auVar6._0_8_,auVar6._8_8_,uVar5);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar5);
  _objc_release(uVar2);
  return bVar1;
}


