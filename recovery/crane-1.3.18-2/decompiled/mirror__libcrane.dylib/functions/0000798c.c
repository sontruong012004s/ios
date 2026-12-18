/* Address: 0000798c | gameCenter_activeAccount */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::gameCenter_activeAccount(ID param_1,SEL param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  cfstringStruct *pcVar6;
  ID IVar7;
  undefined8 extraout_x1;
  undefined auVar8 [16];
  
  FUN_0000f380(param_1,param_2,&cf_activeGameCenterAccount);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  lVar2 = auVar8._0_8_;
  if (lVar2 != 0) {
    pcVar6 = &cf_DEFAULT;
    uVar3 = FUN_0000f0a0(lVar2,auVar8._8_8_,&cf_DEFAULT);
    if ((uVar3 & 1) != 0) goto LAB_00007a24;
    FUN_0000ee20(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    lVar5 = FUN_0000e8a0();
    _objc_release(uVar4);
    if ((lVar5 != 0) && (iVar1 = FUN_0000ee40(param_1,extraout_x1,lVar2), iVar1 != 0)) {
      pcVar6 = (cfstringStruct *)_objc_retain(lVar2);
      goto LAB_00007a24;
    }
  }
  pcVar6 = &cf_DEFAULT;
LAB_00007a24:
  _objc_release(lVar2);
  IVar7 = _objc_autoreleaseReturnValue(pcVar6);
  return IVar7;
}


