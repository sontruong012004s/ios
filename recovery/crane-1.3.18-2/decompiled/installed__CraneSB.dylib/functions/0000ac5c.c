/* Address: 0000ac5c | FUN_0000ac5c */

void FUN_0000ac5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  cfstringStruct *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  iVar2 = FUN_000072f0();
  if (iVar2 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    if (lVar5 != 0) {
      _containerIDForXPCConnection(lVar5,uVar4);
      pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      pcVar1 = &cf_DEFAULT;
      if (pcVar6 != (cfstringStruct *)0x0) {
        pcVar1 = pcVar6;
      }
      uVar7 = _objc_retain(pcVar1);
      _objc_release(pcVar6);
      (*DAT_00029df0)(param_1,param_2,uVar3,uVar4);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cd20();
      uVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_00007a04();
      uVar10 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar9);
      iVar2 = FUN_0001bca0(uVar10,extraout_x1,uVar7);
      _objc_release(uVar7);
      if (iVar2 == 0) {
        uVar7 = 0;
      }
      else {
        FUN_0001b1e0(uVar8);
        uVar7 = _objc_retainAutoreleasedReturnValue();
      }
      _objc_release(uVar10);
      _objc_release(uVar8);
      _objc_release(lVar5);
      goto LAB_0000adbc;
    }
  }
  (*DAT_00029df0)(param_1,param_2,uVar3,uVar4);
  uVar7 = _objc_retainAutoreleasedReturnValue();
LAB_0000adbc:
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_autoreleaseReturnValue(uVar7);
  return;
}


