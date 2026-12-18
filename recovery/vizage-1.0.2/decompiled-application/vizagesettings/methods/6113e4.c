// Metadata identity: -[AddFaceViewController viewDidDisappear:]
/* Address: 006113e4 | viewDidDisappear: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void AddFaceViewController::viewDidDisappear_(ID param_1,SEL param_2,bool param_3)

{
  int iVar1;
  undefined8 uVar2;
  ID IStack_40;
  undefined *puStack_38;
  
  puStack_38 = PTR_PTR_006b01c8;
  IStack_40 = param_1;
  _objc_msgSendSuper2(&IStack_40,PTR_s_viewDidDisappear__006aff28,param_3);
  FUN_00621020(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00620980();
  _objc_release(uVar2);
  if (iVar1 != 0) {
    FUN_00621020(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_00621ac0();
    _objc_release(uVar2);
  }
  return;
}


