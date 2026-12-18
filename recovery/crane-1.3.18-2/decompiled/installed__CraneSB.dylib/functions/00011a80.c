/* Address: 00011a80 | FUN_00011a80 */

void FUN_00011a80(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined auVar12 [16];
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024200;
  FUN_0001ab80();
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if ((lVar2 != 0) && (iVar1 = _applicationShortcutsEnabled(), iVar1 != 0)) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_0001bc60(auVar12._0_8_,auVar12._8_8_,lVar2);
    _objc_release(auVar12._0_8_);
    if ((uVar3 & 1) != 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      FUN_0001ac40(auVar12._0_8_,auVar12._8_8_,lVar2);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar12._0_8_);
      FUN_0001bfa0(uVar4,extraout_x1,&cf_Containers);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      FUN_0001a9e0(auVar12._0_8_,auVar12._8_8_,lVar2);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar12._0_8_);
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b060(auVar12._0_8_,auVar12._8_8_,uVar6,lVar2);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar12._0_8_);
      FUN_0001b100(param_1);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_0001b2c0();
      _objc_release(uVar8);
      if (iVar1 == 0) {
        (*DAT_00029f90)(param_1,param_2);
        lVar10 = _objc_retainAutoreleasedReturnValue();
        uVar3 = FUN_0001b140(uVar5);
        if ((uVar3 < 2) && (uVar3 = _onlyShowIfContainersExistEnabled(), (uVar3 & 1) != 0)) {
          uVar9 = _objc_retain(lVar10);
        }
        else {
          iVar1 = _expandContainersShortcutEnabled();
          if (iVar1 == 0) {
            if (DAT_0002a008 == 0) {
              DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
            }
            _objc_retainAutorelease();
            uVar11 = _objc_alloc_init();
            FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
            auVar12 = _objc_retainAutoreleasedReturnValue();
            FUN_0001bfa0(uVar7,auVar12._8_8_,&cf_name);
            auVar13 = _objc_retainAutoreleasedReturnValue();
            auVar14 = FUN_0001bca0(uVar6,auVar13._8_8_,&cf_DEFAULT);
            FUN_0001b5e0(auVar12._0_8_,auVar14._8_8_,auVar13._0_8_,auVar14._0_8_,1);
            uVar8 = _objc_retainAutoreleasedReturnValue();
            _objc_release(auVar13._0_8_);
            _objc_release(auVar12._0_8_);
            _localize(&cf_CONTAINER);
            auVar12 = _objc_retainAutoreleasedReturnValue();
            FUN_0001c6e0(uVar11,auVar12._8_8_,auVar12._0_8_);
            _objc_release(auVar12._0_8_);
            FUN_0001c6c0(uVar11,extraout_x1_01,uVar8);
            FUN_0001c8a0(uVar11,extraout_x1_02,&cf_com_opa334_crane_containers);
            if (lVar10 == 0) {
              local_70 = uVar11;
              FUN_0001ad00(PTR__OBJC_CLASS___NSArray_00029738,extraout_x1_03,&local_70,1);
              uVar9 = _objc_retainAutoreleasedReturnValue();
            }
            else {
              FUN_0001aca0(lVar10,extraout_x1_03,uVar11);
              uVar9 = _objc_retainAutoreleasedReturnValue();
            }
            _objc_release(uVar8);
          }
          else {
            if (lVar10 == 0) {
              FUN_0001b180(param_1);
              uVar9 = _objc_retainAutoreleasedReturnValue();
              goto LAB_00011ea4;
            }
            if (DAT_0002a008 == 0) {
              DAT_0002a008 = _objc_getClass("SBSApplicationShortcutItem");
            }
            _objc_retainAutorelease();
            auVar12 = _objc_alloc_init();
            uVar11 = auVar12._0_8_;
            FUN_0001c8a0(uVar11,auVar12._8_8_,&cf_com_opa334_crane_separator);
            FUN_0001aca0(lVar10,extraout_x1_00,uVar11);
            uVar8 = _objc_retainAutoreleasedReturnValue();
            FUN_0001b180(param_1);
            auVar12 = _objc_retainAutoreleasedReturnValue();
            FUN_0001acc0(uVar8,auVar12._8_8_,auVar12._0_8_);
            uVar9 = _objc_retainAutoreleasedReturnValue();
            _objc_release(auVar12._0_8_);
            _objc_release(uVar8);
          }
          _objc_release(uVar11);
        }
LAB_00011ea4:
        _objc_release(lVar10);
      }
      else {
        FUN_0001b100(param_1);
        auVar12 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c5a0(auVar12._0_8_,auVar12._8_8_,0);
        _objc_release(auVar12._0_8_);
        FUN_0001b180(param_1);
        uVar9 = _objc_retainAutoreleasedReturnValue();
      }
      _objc_release(uVar7);
      _objc_release(uVar6);
      _objc_release(uVar5);
      _objc_release(uVar4);
      goto LAB_00011c38;
    }
  }
  (*DAT_00029f90)(param_1,param_2);
  uVar9 = _objc_retainAutoreleasedReturnValue();
LAB_00011c38:
  _objc_release(lVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  _objc_autoreleaseReturnValue(uVar9);
  return;
}


