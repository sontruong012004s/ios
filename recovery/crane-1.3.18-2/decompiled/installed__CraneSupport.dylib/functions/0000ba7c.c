/* Address: 0000ba7c | FUN_0000ba7c */

void FUN_0000ba7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  audit_token_t atoken;
  long lVar1;
  pid_t pid;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 extraout_x1;
  undefined8 uVar14;
  undefined auVar15 [16];
  undefined8 in_stack_ffffffffffffeb40;
  undefined8 in_stack_ffffffffffffeb48;
  undefined8 in_stack_ffffffffffffeb50;
  undefined8 in_stack_ffffffffffffeb58;
  undefined8 local_1470;
  undefined8 uStack_1468;
  undefined8 uStack_1460;
  undefined8 uStack_1458;
  undefined auStack_470 [1024];
  long local_70;
  
  uVar3 = (*(code *)PTR____chkstk_darwin_000202e0)();
  local_70 = *(long *)PTR____stack_chk_guard_000202f8;
  lVar4 = _objc_retain(param_3);
  uVar5 = _objc_retain(param_5);
  uVar6 = _objc_retain(param_6);
  if (lVar4 != 0) {
    FUN_000186a0(uVar3);
    lVar7 = _objc_retainAutoreleasedReturnValue();
    if (lVar7 == 0) {
      uStack_1468 = 0;
      local_1470 = 0;
      uStack_1458 = 0;
      uStack_1460 = 0;
    }
    else {
      FUN_00018940(lVar7);
    }
    atoken.val[2] = (int)in_stack_ffffffffffffeb48;
    atoken.val[3] = (int)((ulong)in_stack_ffffffffffffeb48 >> 0x20);
    atoken.val[0] = (int)in_stack_ffffffffffffeb40;
    atoken.val[1] = (int)((ulong)in_stack_ffffffffffffeb40 >> 0x20);
    atoken.val[4] = (int)in_stack_ffffffffffffeb50;
    atoken.val[5] = (int)((ulong)in_stack_ffffffffffffeb50 >> 0x20);
    atoken.val[6] = (int)in_stack_ffffffffffffeb58;
    atoken.val[7] = (int)((ulong)in_stack_ffffffffffffeb58 >> 0x20);
    pid = _audit_token_to_pid(atoken);
    _objc_release(lVar7);
    iVar2 = _proc_pidpath(pid,&local_1470,0x1000);
    if (0 < iVar2) {
      FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      FUN_00019ba0();
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_00019bc0();
      uVar9 = _objc_retainAutoreleasedReturnValue();
      uVar10 = FUN_000190a0(&cf__usr_local_libexec_cranehelperd);
      auVar15 = FUN_00004118(uVar10,auStack_470);
      if (auVar15._0_8_ == 0) {
        uVar10 = 0;
      }
      else {
        FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,auVar15._8_8_,auVar15._0_8_);
        uVar10 = _objc_retainAutoreleasedReturnValue();
      }
      FUN_00019ba0(uVar10);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_00019bc0();
      auVar15 = _objc_retainAutoreleasedReturnValue();
      iVar2 = FUN_00019360(uVar9,auVar15._8_8_,auVar15._0_8_);
      _objc_release(auVar15._0_8_);
      _objc_release(uVar11);
      _objc_release(uVar10);
      _objc_release(uVar9);
      _objc_release(uVar8);
      if (iVar2 != 0) {
        _vendorIdentifierForNameAndBundleIdentifier(uVar5,uVar6);
        lVar7 = _objc_retainAutoreleasedReturnValue();
        if (lVar7 != 0) {
          if (DAT_00024c88 == 0) {
            DAT_00024c88 = _objc_getClass("_LSDeviceIdentifierCache");
          }
          lVar1 = DAT_00024c88;
          uVar8 = _objc_retainAutorelease(DAT_00024c88);
          uVar12 = _objc_opt_respondsToSelector(uVar8,PTR_s_sharedCache_00024658);
          if ((uVar12 & 1) == 0) {
            if (DAT_00024c90 == 0) {
              DAT_00024c90 = _objc_getClass("_LSDeviceIdentifierManager");
            }
            _objc_retainAutorelease();
            FUN_00019aa0();
            uVar8 = _objc_retainAutoreleasedReturnValue();
            if (DAT_00024c98 == 0) {
              DAT_00024c98 = _objc_getClass("UMUserPersona");
            }
            _objc_retainAutorelease();
            FUN_00018e00();
            auVar15 = _objc_retainAutoreleasedReturnValue();
            FUN_00018a20(uVar8,auVar15._8_8_,auVar15._0_8_);
            uVar9 = _objc_retainAutoreleasedReturnValue();
            _objc_release(auVar15._0_8_);
            _objc_release(uVar8);
            auVar15._8_8_ = extraout_x1;
            auVar15._0_8_ = uVar9;
          }
          else {
            FUN_00019a80(lVar1);
            auVar15 = _objc_retainAutoreleasedReturnValue();
          }
          uVar14 = auVar15._0_8_;
          FUN_00019de0(uVar14,auVar15._8_8_,&cf__queue);
          uVar8 = _objc_retainAutoreleasedReturnValue();
          uVar9 = _objc_retain(lVar7);
          uVar10 = _objc_retain(uVar6);
          uVar11 = _objc_retain(lVar4);
          uVar13 = _objc_retain(uVar14);
          _dispatch_async(uVar8,&stack0xffffffffffffeb48);
          _objc_release(uVar11);
          _objc_release(uVar10);
          _objc_release(uVar9);
          _objc_release(uVar14);
          _objc_release(uVar13);
          _objc_release(uVar8);
        }
        _objc_release(lVar7);
      }
      _objc_release(uVar3);
    }
  }
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(lVar4);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


