/* Address: 000088e0 | _withSourceForDomainHook */

void _withSourceForDomainHook(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  code *pcVar10;
  undefined auVar11 [16];
  
  lVar2 = _objc_retain(param_3);
  if (param_1 == 0) {
LAB_00008ca0:
    (**(code **)(lVar2 + 0x10))(lVar2,param_2);
    goto LAB_00008cb0;
  }
  FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019cc0();
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_00019500(auVar11._0_8_,auVar11._8_8_,&cf_hostIdentifier);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar11._0_8_);
  _objc_release(uVar3);
  FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019cc0();
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_00019500(auVar11._0_8_,auVar11._8_8_,&cf_hostPid);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar11._0_8_);
  _objc_release(uVar3);
  uVar3 = FUN_000192e0(lVar5);
  FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00019cc0();
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_000196e0(auVar11._0_8_,auVar11._8_8_,&cf_hostIdentifier);
  _objc_release(auVar11._0_8_);
  _objc_release(uVar6);
  FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00019cc0();
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_000196e0(auVar11._0_8_,auVar11._8_8_,&cf_hostPid);
  _objc_release(auVar11._0_8_);
  _objc_release(uVar6);
  auVar11 = _objc_retain(param_1);
  uVar6 = auVar11._0_8_;
  if ((lVar4 == 0) || (lVar5 == 0)) {
    pcVar10 = *(code **)(lVar2 + 0x10);
LAB_00008a94:
    (*pcVar10)(lVar2,param_2);
  }
  else {
    iVar1 = FUN_00018c00(_ignoredProcesses,auVar11._8_8_,lVar4);
    if (iVar1 != 0) {
      pcVar10 = *(code **)(lVar2 + 0x10);
      goto LAB_00008a94;
    }
    if (param_2 == 0) {
      iVar1 = FUN_00019360(uVar6,extraout_x1,lVar4);
      if (iVar1 != 0) {
        FUN_00019aa0(PTR_PTR_00024928);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_000187c0(auVar11._0_8_,auVar11._8_8_,uVar3);
        lVar9 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar11._0_8_);
        if (lVar9 != 0) {
          FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
          uVar3 = _objc_retainAutoreleasedReturnValue();
          FUN_00019cc0();
          auVar11 = _objc_retainAutoreleasedReturnValue();
          FUN_00019960(auVar11._0_8_,auVar11._8_8_,lVar9,
                       &cf_CFPrefsGetPathForTripletHook_activeContainerID);
          _objc_release(auVar11._0_8_);
          _objc_release(uVar3);
          (**(code **)(lVar2 + 0x10))(lVar2,0);
          FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
          uVar3 = _objc_retainAutoreleasedReturnValue();
          FUN_00019cc0();
          auVar11 = _objc_retainAutoreleasedReturnValue();
          FUN_000196e0(auVar11._0_8_,auVar11._8_8_,
                       &cf_CFPrefsGetPathForTripletHook_activeContainerID);
          _objc_release(auVar11._0_8_);
          _objc_release(uVar3);
          goto LAB_00008d10;
        }
      }
LAB_00008c88:
      _objc_release(uVar6);
      _objc_release(lVar5);
      _objc_release(lVar4);
      goto LAB_00008ca0;
    }
    auVar11 = _objc_retain(param_2);
    lVar9 = auVar11._0_8_;
    iVar1 = FUN_00019360(lVar4,auVar11._8_8_,&cf_com_apple_Preferences);
    if (iVar1 == 0) {
LAB_00008b2c:
      FUN_00019aa0(PTR_PTR_00024928);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_000187c0(auVar11._0_8_,auVar11._8_8_,uVar3);
      lVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar11._0_8_);
      if (lVar7 == 0) {
        _objc_release(lVar9);
        goto LAB_00008c88;
      }
      _containerPathForContainer(lVar7,lVar9);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      (**(code **)(lVar2 + 0x10))(lVar2,uVar3);
      _objc_release(uVar3);
    }
    else {
      FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_000187a0(auVar11._0_8_,auVar11._8_8_,uVar6);
      lVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar11._0_8_);
      if ((lVar7 == 0) || (uVar8 = FUN_00019360(lVar7,extraout_x1_00,&cf_DEFAULT), (uVar8 & 1) != 0)
         ) {
        _objc_release(lVar7);
        goto LAB_00008b2c;
      }
      _containerPathForContainer(lVar7,lVar9);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      (**(code **)(lVar2 + 0x10))(lVar2,uVar3);
      _objc_release(uVar3);
    }
    _objc_release(lVar7);
LAB_00008d10:
    _objc_release(lVar9);
  }
  _objc_release(uVar6);
  _objc_release(lVar5);
  _objc_release(lVar4);
LAB_00008cb0:
  _objc_release(lVar2);
  return;
}


