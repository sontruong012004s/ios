/* Address: 100006948 | accessGroupsForApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CRHKeychain::accessGroupsForApplicationWithIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 extraout_x1;
  long lVar7;
  long lVar8;
  undefined auVar9 [16];
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined *local_110;
  undefined8 local_108;
  code *local_100;
  undefined *puStack_f8;
  ID local_f0;
  undefined auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100010220;
  uVar1 = _objc_retain(param_3);
  auVar9 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableSet_100015070);
  FUN_10000bae0(PTR__OBJC_CLASS___LSApplicationProxy_100015038,auVar9._8_8_,uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  local_110 = PTR___NSConcreteStackBlock_100010208;
  local_108 = DAT_10000d650;
  local_100 = FUN_100006b38;
  puStack_f8 = &DAT_100010570;
  IVar3 = _objc_retain(auVar9._0_8_);
  local_f0 = IVar3;
  lVar4 = _objc_retainBlock(&local_110);
  (**(code **)(lVar4 + 0x10))(lVar4,uVar2);
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  lStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = (long *)0x0;
  FUN_10000c240(uVar2);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  uVar5 = auVar9._0_8_;
  lVar6 = FUN_10000bce0(uVar5,auVar9._8_8_,&local_150,auStack_e8,0x10);
  if (lVar6 != 0) {
    lVar7 = *local_140;
    do {
      lVar8 = 0;
      do {
        if (*local_140 != lVar7) {
          _objc_enumerationMutation(uVar5);
        }
        (**(code **)(lVar4 + 0x10))(lVar4,*(undefined8 *)(lStack_148 + lVar8 * 8));
        lVar8 = lVar8 + 1;
      } while (lVar6 != lVar8);
      lVar6 = FUN_10000bce0(uVar5,extraout_x1,&local_150,auStack_e8,0x10);
    } while (lVar6 != 0);
  }
  _objc_release(uVar5);
  _getSecurityAccessGroupsToIgnore();
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c180(IVar3,auVar9._8_8_,auVar9._0_8_);
  _objc_release(auVar9._0_8_);
  _objc_retainAutoreleaseReturnValue(IVar3);
  _objc_release(lVar4);
  _objc_release(local_f0);
  _objc_release(IVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_68) {
    return IVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


