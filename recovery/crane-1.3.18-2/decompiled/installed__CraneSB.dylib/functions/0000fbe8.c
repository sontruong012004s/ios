/* Address: 0000fbe8 | FUN_0000fbe8 */

void FUN_0000fbe8(void)

{
  long lVar1;
  undefined8 uVar2;
  char acStack_570 [1024];
  char *local_170;
  char *pcStack_168;
  char *local_160;
  char *pcStack_158;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  lVar1 = _NSClassFromString(&cf__UIContextMenuActionsListView);
  if (lVar1 == 0) {
    lVar1 = _NSClassFromString(&cf__UIContextMenuListView);
  }
  if (DAT_0001f030 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
    uVar2 = _objc_getClass("SBSApplicationShortcutItem");
    _MSHookMessageEx(uVar2,PTR_s_sbh_isSystemShortcut_000295c0,FUN_000109ec,&DAT_00029f38);
    _MSHookMessageEx(uVar2,PTR_s_sbh_shortcutSection_000295c8,FUN_00010a68,&DAT_00029f40);
    uVar2 = _objc_getClass("SBIconView");
    _MSHookMessageEx(uVar2,PTR_s_applicationShortcutItems_000295d0,FUN_00010aec,&DAT_00029f48);
    _MSHookMessageEx(uVar2,PTR_s_contextMenuInteraction_configura_000295d8,FUN_00010d74,
                     &DAT_00029f50);
    _MSHookMessageEx(lVar1,PTR_s__configureCell_inCollectionView__000295e0,FUN_00010e64,
                     &DAT_00029f58);
    _MSHookMessageEx(lVar1,PTR_s__configureCell_forElement_sectio_000295e8,FUN_00010fdc,
                     &DAT_00029f60);
    _MSHookMessageEx(lVar1,PTR_s__configureCell_forElement_sectio_000295f0,FUN_000110e4,
                     &DAT_00029f68);
    _MSHookMessageEx(lVar1,PTR_s__interfaceActionGroupForActions__000295f8,FUN_000111b0,
                     &DAT_00029f70);
    uVar2 = _objc_getClass("UIMenu");
    _MSHookMessageEx(uVar2,PTR_s_initWithMenu_overrideChildren__00029600,FUN_000112b0,&DAT_00029f78)
    ;
    uVar2 = _objc_getClass("UIAction");
    if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
      _MSHookMessageEx(uVar2,PTR_s_initWithAction__00029608,FUN_000113dc,&DAT_00029f80);
      return;
    }
  }
  else {
    uVar2 = _objc_getClass("SBUIIconForceTouchViewController");
    _MSHookMessageEx(uVar2,PTR_s_dismissAnimated_withCompletionHa_00029598,FUN_00010088,
                     &DAT_00029f08);
    uVar2 = _objc_getClass("SBUIAppIconForceTouchController");
    local_170 = "T";
    pcStack_168 = "B";
    local_160 = "N";
    pcStack_158 = "";
    _class_addProperty(uVar2,"crane_provideContainerOptions",&local_170,2);
    _snprintf(acStack_570,0x400,"%s@:");
    _class_addMethod(uVar2,PTR_s_crane_provideContainerOptions_00028aa0,FUN_0000e574,acStack_570);
    _snprintf(acStack_570,0x400,"v@:%s");
    _class_addMethod(uVar2,PTR_s_setCrane_provideContainerOptions_00028f58,FUN_0000e5c4,acStack_570)
    ;
    _MSHookMessageEx(uVar2,PTR_s_init_000295a0,FUN_000100a8,&DAT_00029f10);
    uVar2 = _objc_getClass("SBUIAction");
    local_170 = "T";
    pcStack_168 = "B";
    local_160 = "N";
    pcStack_158 = "";
    _class_addProperty(uVar2,"crane_isSeparator",&local_170,2);
    _snprintf(acStack_570,0x400,"%s@:");
    _class_addMethod(uVar2,PTR_s_crane_isSeparator_00028a70,FUN_0000e640,acStack_570);
    _snprintf(acStack_570,0x400,"v@:%s");
    _class_addMethod(uVar2,PTR_s_setCrane_isSeparator__00028f50,FUN_0000e690,acStack_570);
    uVar2 = _objc_getClass("SBUIActionView");
    _MSHookMessageEx(uVar2,PTR_s_setHighlighted__000295a8,FUN_000100dc,&DAT_00029f18);
    _MSHookMessageEx(uVar2,PTR_s__setupSubviews_000295b0,FUN_00010144,&DAT_00029f20);
    _MSHookMessageEx(uVar2,PTR_s_setBackgroundColor__00028f10,FUN_000102c4,&DAT_00029f28);
    uVar2 = _objc_getClass("SBUIAppIconForceTouchShortcutViewController");
    _MSHookMessageEx(uVar2,PTR_s__actionFromApplicationShortcutIt_000295b8,FUN_00010378,
                     &DAT_00029f30);
    if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


