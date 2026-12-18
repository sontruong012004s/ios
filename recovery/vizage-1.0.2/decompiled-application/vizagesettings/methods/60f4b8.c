// Metadata identity: -[FacesViewController showAddFaceScreen:]
/* Address: 0060f4b8 | showAddFaceScreen: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void FacesViewController::showAddFaceScreen_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined **ppuVar3;
  ID IVar4;
  undefined auVar5 [16];
  
  auVar5 = FUN_0061ff40(*(undefined8 *)(param_1 + (long)_faces));
  if (auVar5._0_8_ < 5) {
    auVar5 = _objc_alloc(PTR_PTR_006b00a8);
    uVar1 = FUN_00620780(auVar5._0_8_,auVar5._8_8_,param_1);
    FUN_00620c20(param_1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    uVar2 = auVar5._8_8_;
    param_1 = auVar5._0_8_;
    ppuVar3 = &PTR___NSConcreteGlobalBlock_006a96e0;
    IVar4 = param_1;
  }
  else {
    FUN_0061fb20(PTR__OBJC_CLASS___UIAlertController_006b0098,auVar5._8_8_,&cf_Warning,
                 &
                 cf_Youhaveexceededthemaximumoffacestobeenrolled_Forperformancereasons_itisnotpossibletoaddmorethan4faces_Deletesomeexistingonestobeabletoaddnewfaces_
                 ,1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    uVar1 = auVar5._0_8_;
    FUN_0061f9e0(PTR__OBJC_CLASS___UIAlertAction_006b00a0,auVar5._8_8_,&cf_OK,1,0);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0061fa40(uVar1,auVar5._8_8_,auVar5._0_8_);
    ppuVar3 = (undefined **)0x0;
    uVar2 = extraout_x1;
    IVar4 = auVar5._0_8_;
  }
  FUN_00620de0(param_1,uVar2,uVar1,1,ppuVar3);
  _objc_release(IVar4);
  _objc_release(uVar1);
  return;
}


