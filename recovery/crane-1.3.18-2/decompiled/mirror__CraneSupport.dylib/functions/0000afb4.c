/* Address: 0000afb4 | FUN_0000afb4 */

void FUN_0000afb4(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined auVar4 [16];
  
  uVar2 = _objc_autoreleasePoolPush();
  uVar3 = _ignoredProcesses;
  _ignoredProcesses = &PTR__OBJC_CLASS___NSConstantArray_00022190;
  _objc_release(uVar3);
  _getProcessName();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00018760(auVar4._0_8_,auVar4._8_8_,&PTR___NSConcreteGlobalBlock_00020a10);
  _objc_release(auVar4._0_8_);
  iVar1 = FUN_00019360(uVar3,extraout_x1,&cf_cfprefsd);
  if (iVar1 == 0) {
    iVar1 = FUN_00019360(uVar3,extraout_x1_00,&cf_containermanagerd);
    if (iVar1 == 0) {
      iVar1 = FUN_00019360(uVar3,extraout_x1_01,&cf_securityd);
      if (iVar1 == 0) {
        iVar1 = FUN_00019360(uVar3,extraout_x1_02,&cf_accountsd);
        if (iVar1 == 0) {
          iVar1 = FUN_00019360(uVar3,extraout_x1_03,&cf_pkd);
          if (iVar1 == 0) {
            iVar1 = FUN_00019360(uVar3,extraout_x1_04,&cf_apsd);
            if (iVar1 == 0) {
              iVar1 = FUN_00019360(uVar3,extraout_x1_05,&cf_lsd);
              if (iVar1 != 0) {
                _initLsd();
              }
            }
            else {
              _initApsd();
            }
          }
          else {
            _initPkd();
          }
        }
        else {
          _initAccountsd();
        }
      }
      else {
        _initSecurityd();
      }
    }
    else {
      _initContainermanagerd();
      if (DAT_0001c428 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00020210) {
        _initCraneProxy();
      }
    }
  }
  else {
    _initCfprefsd();
  }
  _objc_release(uVar3);
  _objc_autoreleasePoolPop(uVar2);
  return;
}


