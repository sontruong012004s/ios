/* Address: 0000b374 | FUN_0000b374 */

void FUN_0000b374(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  cfstringStruct *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  uVar5 = _objc_retain(param_5);
  iVar2 = FUN_000072f0(uVar4);
  if (iVar2 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      _containerIDForXPCConnection(lVar6,uVar4);
      pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      pcVar1 = &cf_DEFAULT;
      if (pcVar7 != (cfstringStruct *)0x0) {
        pcVar1 = pcVar7;
      }
      uVar8 = _objc_retain(pcVar1);
      _objc_release(pcVar7);
      uVar9 = FUN_0001bbe0(uVar3);
      _badgeCountStoreSetContainerCount(uVar4,uVar8,uVar9);
      _objc_release(uVar8);
      iVar2 = FUN_0001bc80(uVar3,extraout_x1,&PTR__OBJC_CLASS___NSConstantIntegerNumber_000268d0);
      if (iVar2 != 0) {
        FUN_0001c180(param_1,extraout_x1_00,uVar4);
      }
    }
    _objc_release(lVar6);
  }
  (*DAT_00029e18)(param_1,param_2,uVar3,uVar4,uVar5);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


