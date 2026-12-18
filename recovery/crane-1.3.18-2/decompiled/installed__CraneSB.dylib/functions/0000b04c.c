/* Address: 0000b04c | FUN_0000b04c */

void FUN_0000b04c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  cfstringStruct *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  iVar2 = FUN_000072f0(uVar3);
  if (iVar2 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    if (lVar5 != 0) {
      _containerIDForXPCConnection(lVar5,uVar3);
      pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      pcVar1 = &cf_DEFAULT;
      if (pcVar6 != (cfstringStruct *)0x0) {
        pcVar1 = pcVar6;
      }
      uVar7 = _objc_retain(pcVar1);
      _objc_release(pcVar6);
      local_80 = PTR___NSConcreteStackBlock_000241d0;
      local_78 = DAT_0001f008;
      local_70 = FUN_0000d28c;
      puStack_68 = &DAT_000245a0;
      local_60 = uVar7;
      local_58 = _objc_retain(uVar4);
      uVar7 = _objc_retain(uVar7);
      uVar8 = _objc_retainBlock(&local_80);
      (*DAT_00029e00)(param_1,param_2,uVar3,uVar8);
      _objc_release(uVar8);
      _objc_release(local_58);
      _objc_release(local_60);
      _objc_release(uVar7);
      _objc_release(lVar5);
      goto LAB_0000b1a0;
    }
  }
  (*DAT_00029e00)(param_1,param_2,uVar3,uVar4);
LAB_0000b1a0:
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


