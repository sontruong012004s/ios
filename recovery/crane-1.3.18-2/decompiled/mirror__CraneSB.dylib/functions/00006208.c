/* Address: 00006208 | FUN_00006208 */

void FUN_00006208(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined auStack_58 [8];
  
  uVar2 = _objc_retain(param_2);
  uVar8 = *(undefined8 *)(param_1 + 0x20);
  _objc_initWeak(auStack_58,uVar8);
  _objc_retainAutoreleasedReturnValue();
  FUN_0001cac0(uVar8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b840();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001caa0();
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar8);
  if ((lVar5 != 0) && (uVar6 = FUN_0001bca0(lVar5,extraout_x1,&cf___), (uVar6 & 1) == 0)) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001abc0(*(undefined8 *)(param_1 + 0x28));
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b400(uVar3,auVar9._8_8_,lVar5,auVar9._0_8_);
    lVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    _objc_release(uVar3);
    FUN_0001b4a0(*(undefined8 *)(param_1 + 0x28));
    if (lVar7 != 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      FUN_0001abc0(*(undefined8 *)(param_1 + 0x28));
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c3e0(uVar3,auVar9._8_8_,lVar7,auVar9._0_8_);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar3);
      iVar1 = _launchApplicationOnContainerSelectionEnabled();
      if (iVar1 != 0) {
        if (DAT_00029cf8 == 0) {
          DAT_00029cf8 = _objc_getClass("FBSOpenApplicationService");
        }
        _objc_retainAutorelease();
        uVar3 = _objc_alloc_init();
        FUN_0001abc0(*(undefined8 *)(param_1 + 0x28));
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_0001bfe0(uVar3,auVar9._8_8_,auVar9._0_8_,0,0);
        _objc_release(auVar9._0_8_);
        _objc_release(uVar3);
      }
    }
    _objc_release(lVar7);
  }
  _objc_release(lVar5);
  _objc_destroyWeak(auStack_58);
  _objc_release(uVar2);
  return;
}


