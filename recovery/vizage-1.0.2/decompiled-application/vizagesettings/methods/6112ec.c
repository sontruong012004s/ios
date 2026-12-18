// Metadata identity: -[AddFaceViewController viewWillAppear:]
/* Address: 006112ec | viewWillAppear: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void AddFaceViewController::viewWillAppear_(ID param_1,SEL param_2,bool param_3)

{
  undefined8 uVar1;
  undefined *puStack_58;
  undefined8 uStack_50;
  code *pcStack_48;
  undefined *puStack_40;
  ID IStack_38;
  ID IStack_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_006b01c8;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_viewWillAppear__006aff38,param_3);
  FUN_00621040(param_1);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  puStack_58 = PTR___NSConcreteStackBlock_00688290;
  uStack_50 = _UNK_0064a628;
  pcStack_48 = recovered_611380;
  puStack_40 = &UNK_006a9690;
  IStack_38 = param_1;
  _dispatch_async(uVar1,&puStack_58);
  _objc_release(uVar1);
  return;
}


