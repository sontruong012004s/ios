// Metadata identity: -[VZManager authenticateFace:]
/* Address: 00613824 | authenticateFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::authenticateFace_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined auVar1 [16];
  undefined *puStack_48;
  undefined8 uStack_40;
  code *pcStack_38;
  undefined *puStack_30;
  undefined8 uStack_28;
  
  uStack_28 = _objc_retain(param_3,param_2,param_3,param_4);
  puStack_48 = PTR___NSConcreteStackBlock_00688290;
  uStack_40 = _UNK_0064a628;
  pcStack_38 = recovered_6138c0;
  puStack_30 = &UNK_006a9880;
  auVar1 = _objc_retain();
  FUN_0061fb80(param_1,auVar1._8_8_,&puStack_48);
  _objc_release(uStack_28);
  _objc_release(auVar1._0_8_);
  return;
}


