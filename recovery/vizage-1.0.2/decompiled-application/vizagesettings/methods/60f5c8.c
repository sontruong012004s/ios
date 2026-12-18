// Metadata identity: -[FacesViewController collectionView:cellForItemAtIndexPath:]
/* Address: 0060f5c8 | collectionView:cellForItemAtIndexPath: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

ID FacesViewController::collectionView_cellForItemAtIndexPath_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  auVar6 = _objc_retain(param_4);
  uVar1 = auVar6._0_8_;
  FUN_00620140(param_3,auVar6._8_8_,&cf_kFaceCollectionViewCell,uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar5 = *(undefined8 *)(param_1 + (long)_faces);
  uVar3 = FUN_00620fc0(uVar1);
  _objc_release(uVar1);
  FUN_00620c80(uVar5,extraout_x1,uVar3);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00621360(uVar2,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  FUN_00621280(uVar2,extraout_x1_00,param_1);
  IVar4 = _objc_autoreleaseReturnValue(uVar2);
  return IVar4;
}


