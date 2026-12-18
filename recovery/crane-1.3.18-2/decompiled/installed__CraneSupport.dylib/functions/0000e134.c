/* Address: 0000e134 | _fetchInfoFromClientInfo */

void _fetchInfoFromClientInfo
               (long *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00019cc0();
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00019500(auVar6._0_8_,auVar6._8_8_,&cf_hostPid);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  uVar2 = FUN_000192e0(lVar3);
  if ((param_4 != (undefined4 *)0x0) && (lVar3 != 0)) {
    *param_4 = (int)uVar2;
  }
  if (*param_1 == 0) {
    if (param_3 == (undefined8 *)0x0) goto LAB_0000e25c;
  }
  else {
    _SecTaskCopySigningIdentifier(*param_1,0);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar6._8_8_;
    uVar4 = auVar6._0_8_;
    if (param_2 != (undefined8 *)0x0) {
      _objc_retainAutorelease(uVar4);
      *param_2 = uVar4;
      uVar5 = extraout_x1;
    }
    iVar1 = FUN_00018c00(_ignoredProcesses,uVar5,uVar4);
    _objc_release(uVar4);
    if ((param_3 == (undefined8 *)0x0) || (iVar1 != 0)) goto LAB_0000e25c;
  }
  if (lVar3 != 0) {
    FUN_00019aa0(PTR_PTR_00024928);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_000187c0(auVar6._0_8_,auVar6._8_8_,uVar2);
    _objc_retainAutoreleasedReturnValue();
    uVar2 = _objc_autorelease();
    *param_3 = uVar2;
    _objc_release(auVar6._0_8_);
  }
LAB_0000e25c:
  _objc_release(lVar3);
  return;
}


