// Metadata identity: -[AddFaceViewController showAlertWithTitle:message:cancelText:cb:]
/* Address: 00611dd4 | showAlertWithTitle:message:cancelText:cb: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x30 bytes */

void AddFaceViewController::showAlertWithTitle_message_cancelText_cb_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,
               undefined4 param_7)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puStack_88;
  undefined8 uStack_80;
  code *pcStack_78;
  undefined *puStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ID IStack_50;
  undefined8 uStack_48;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  uVar5 = _objc_retain(param_6);
  puVar1 = PTR___dispatch_main_q_00688670;
  _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
  puStack_88 = PTR___NSConcreteStackBlock_00688290;
  uStack_80 = _UNK_0064a628;
  pcStack_78 = recovered_611f08;
  puStack_70 = &UNK_006a9790;
  uStack_68 = uVar2;
  uStack_60 = uVar3;
  uStack_58 = uVar4;
  IStack_50 = param_1;
  uStack_48 = uVar5;
  uVar5 = _objc_retain(uVar5);
  uVar4 = _objc_retain(uVar4);
  uVar3 = _objc_retain(uVar3);
  uVar2 = _objc_retain(uVar2);
  _dispatch_async(puVar1,&puStack_88);
  _objc_release(uStack_48);
  _objc_release(uStack_58);
  _objc_release(uStack_60);
  _objc_release(uStack_68);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


