/* Address: 0000a370 | _initContainermanagerd */

void _initContainermanagerd(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined *puVar6;
  code *pcVar7;
  undefined8 *puVar8;
  undefined auVar9 [16];
  
  uVar3 = _NSClassFromString(&cf_MCMClientConnection);
  auVar9 = _NSClassFromString(&cf_MCMContainerFactory);
  puVar6 = PTR_s_containerForContainerIdentity_cr_00024818;
  uVar5 = auVar9._8_8_;
  lVar4 = auVar9._0_8_;
  if (lVar4 != 0) {
    auVar9 = FUN_000192c0(lVar4,uVar5,PTR_s_containerForContainerIdentity_cr_00024818);
    puVar1 = PTR_s_containerForContainerIdentity_cr_00024820;
    if (((auVar9 & (undefined  [16])0x1) != (undefined  [16])0x0) ||
       (iVar2 = FUN_000192c0(lVar4,auVar9._8_8_,PTR_s_containerForContainerIdentity_cr_00024820),
       uVar5 = extraout_x1, iVar2 != 0)) {
      uVar5 = _objc_getClass("MCMContainerFactory");
      _MSHookMessageEx(uVar5,puVar6,FUN_0000a500,&DAT_00024c38);
      _MSHookMessageEx(uVar5,puVar1,FUN_0000a618,&DAT_00024c40);
      uVar5 = _objc_getClass("MCMContainerCacheEntry");
      pcVar7 = FUN_0000a720;
      puVar8 = &DAT_00024c48;
      puVar6 = PTR_s_setCorrupt__00024828;
      goto LAB_0000a4ac;
    }
  }
  puVar1 = PTR_s_createOrLookupContainerWithConta_00024830;
  iVar2 = FUN_000192c0(uVar3,uVar5,PTR_s_createOrLookupContainerWithConta_00024830);
  puVar6 = PTR_s_createOrLookupContainerWithConta_00024838;
  if (iVar2 == 0) {
    iVar2 = FUN_000192c0(uVar3,extraout_x1_00,PTR_s_createOrLookupContainerWithConta_00024838);
    if (iVar2 == 0) {
      uVar5 = _objc_getClass("MCMGroupManager");
      _MSHookMessageEx(uVar5,PTR_s_groupContainerPathsForUser_clien_00024840,FUN_0000a948,
                       &DAT_00024c60);
      _HCHookFunctions(&PTR__xpc_connection_set_event_handler_00024aa8,1);
      return;
    }
    uVar5 = _objc_getClass("MCMClientConnection");
    pcVar7 = FUN_0000a880;
    puVar8 = &DAT_00024c58;
  }
  else {
    uVar5 = _objc_getClass("MCMClientConnection");
    pcVar7 = FUN_0000a7a8;
    puVar8 = &DAT_00024c50;
    puVar6 = puVar1;
  }
LAB_0000a4ac:
  _MSHookMessageEx(uVar5,puVar6,pcVar7,puVar8);
  return;
}


