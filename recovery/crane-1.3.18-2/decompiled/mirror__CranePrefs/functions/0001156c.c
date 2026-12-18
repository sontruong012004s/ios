/* Address: 0001156c | viewDidLoad */

/* Function Stack Size: 0x10 bytes */

void CRPMultiBackupContainerSelectionListController::viewDidLoad(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar3;
  long lVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  ID local_50;
  undefined *puStack_48;
  
  puStack_48 = PTR_PTR_00055558;
  local_50 = param_1;
  _objc_msgSendSuper2(&local_50,PTR_s_viewDidLoad_00055118);
  FUN_000398c0(param_1,extraout_x1,&cf__table);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar5._0_8_;
  FUN_00038300(uVar1,auVar5._8_8_,1);
  FUN_00038600(uVar1,extraout_x1_00,1);
  auVar5 = _objc_alloc(PTR__OBJC_CLASS___UISearchController_000553e8);
  uVar2 = FUN_00036c00(auVar5._0_8_,auVar5._8_8_,0);
  lVar4 = (long)_searchController;
  uVar3 = *(undefined8 *)(param_1 + lVar4);
  *(undefined8 *)(param_1 + lVar4) = uVar2;
  _objc_release(uVar3);
  FUN_00038b00(*(undefined8 *)(param_1 + lVar4),extraout_x1_01,param_1);
  FUN_000385e0(*(undefined8 *)(param_1 + lVar4),extraout_x1_02,0);
  FUN_000386e0(*(undefined8 *)(param_1 + lVar4),extraout_x1_03,0);
  uVar2 = *(undefined8 *)(param_1 + lVar4);
  FUN_00037460(param_1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00038ae0(auVar5._0_8_,auVar5._8_8_,uVar2);
  _objc_release(auVar5._0_8_);
  FUN_00037460(param_1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00038700(auVar5._0_8_,auVar5._8_8_,0);
  _objc_release(auVar5._0_8_);
  uVar2 = _objc_alloc(PTR__OBJC_CLASS___UIBarButtonItem_000553e0);
  _localize(&cf_SELECT_ALL);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_00036c60(uVar2,auVar5._8_8_,auVar5._0_8_,0,param_1,
                       PTR_s_selectDeselectAllButtonPressed_000551c0);
  FUN_00037460(param_1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00038ac0(auVar6._0_8_,auVar6._8_8_,uVar2);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  _objc_release(auVar5._0_8_);
  FUN_00039820(param_1);
  _objc_release(uVar1);
  return;
}


