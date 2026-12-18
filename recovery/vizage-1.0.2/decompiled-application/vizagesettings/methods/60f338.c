// Metadata identity: -[FacesViewController loadFaces]
/* Address: 0060f338 | loadFaces */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void FacesViewController::loadFaces(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined *puStack_48;
  undefined8 uStack_40;
  code *pcStack_38;
  undefined *puStack_30;
  ID IStack_28;
  
  _dispatch_get_global_queue(0xffffffffffff8000,0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  puStack_48 = PTR___NSConcreteStackBlock_00688290;
  uStack_40 = _UNK_0064a628;
  pcStack_38 = recovered_60f3b4;
  puStack_30 = &UNK_006a9690;
  IStack_28 = param_1;
  _dispatch_async(uVar1,&puStack_48);
  _objc_release(uVar1);
  return;
}


