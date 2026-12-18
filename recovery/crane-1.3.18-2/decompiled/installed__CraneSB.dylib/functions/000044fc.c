/* Address: 000044fc | _initCRBadgeContextMenuActionView */

void _initCRBadgeContextMenuActionView(void)

{
  long lVar1;
  undefined8 uVar2;
  char acStack_880 [1024];
  undefined8 local_480;
  undefined8 uStack_478;
  undefined2 local_470;
  undefined uStack_46e;
  undefined uStack_46d;
  undefined uStack_46c;
  undefined2 uStack_46b;
  undefined uStack_469;
  undefined uStack_468;
  undefined7 uStack_467;
  char *local_460;
  char *pcStack_458;
  char *local_450;
  char *pcStack_448;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  lVar1 = _NSClassFromString(&cf__UIContextMenuActionView);
  if (lVar1 == 0) {
    lVar1 = _NSClassFromString(&cf__UIContextMenuCellContentView);
  }
  uVar2 = _objc_getClass("SBApplicationIcon");
  uVar2 = _objc_allocateClassPair(uVar2,"CRFakeIcon",0);
  _objc_registerClassPair();
  local_470 = 0xd773;
  uStack_46e = 1;
  uStack_46d = 0;
  uStack_46c = 0;
  uStack_46b = 0;
  uStack_469 = 0;
  uStack_468 = 0x75;
  uStack_467 = 0x1d7;
  local_460 = "&";
  pcStack_458 = "";
  local_450 = "N";
  pcStack_448 = "";
  _class_addProperty(uVar2,"text",&local_470,3);
  (*(code *)PTR____chkstk_darwin_000241e8)();
  _snprintf(acStack_880,0x400,"%s@:");
  _class_addMethod(uVar2,PTR_s_text_00029098,FUN_000044a8,acStack_880);
  _snprintf(acStack_880,0x400,"v@:%s");
  _class_addMethod(uVar2,PTR_s_setText__00028ff8,FUN_000044b4,acStack_880);
  local_470 = (undefined2)DAT_0001efe0;
  uStack_46e = (undefined)((ulong)DAT_0001efe0 >> 0x10);
  uStack_46d = (undefined)((ulong)DAT_0001efe0 >> 0x18);
  uStack_46c = 0;
  _class_addMethod(uVar2,PTR_s_accessoryTextForLocation__000293e0,thunk_FUN_0001caa0,&local_470);
  uStack_478 = 0;
  local_480 = DAT_0001efe8;
  local_470 = (undefined2)DAT_0001efe8;
  uStack_46e = (undefined)((ulong)DAT_0001efe8 >> 0x10);
  uStack_46d = (undefined)((ulong)DAT_0001efe8 >> 0x18);
  _class_addMethod(uVar2,PTR_s_applicationBundleID_000293e8,FUN_000049ec,&local_470);
  _MSHookMessageEx(uVar2,PTR_s_valueForUndefinedKey__000293f0,FUN_00004a38,&DAT_00029c90);
  uVar2 = _objc_allocateClassPair(lVar1,"CRBadgeContextMenuActionView",0);
  _objc_registerClassPair();
  local_470 = 0xd773;
  uStack_46e = 1;
  uStack_46d = 0;
  uStack_46c = 0;
  uStack_46b = 0;
  uStack_469 = 0;
  uStack_468 = 0xb4;
  uStack_467 = 0x1d7;
  local_460 = "&";
  pcStack_458 = "";
  local_450 = "N";
  pcStack_448 = "";
  _class_addProperty(uVar2,"badgeView",&local_470,3);
  (*(code *)PTR____chkstk_darwin_000241e8)();
  _snprintf(acStack_880,0x400,"%s@:");
  _class_addMethod(uVar2,PTR_s_badgeView_00028958,FUN_000044c4,acStack_880);
  _snprintf(acStack_880,0x400,"v@:%s");
  _class_addMethod(uVar2,PTR_s_setBadgeView__00028f30,FUN_000044d0,acStack_880);
  local_470 = 0xd773;
  uStack_46e = 1;
  uStack_46d = 0;
  uStack_46c = 0;
  uStack_46b = 0;
  uStack_469 = 0;
  uStack_468 = 0x75;
  uStack_467 = 0x1d7;
  local_460 = "&";
  pcStack_458 = "";
  local_450 = "N";
  pcStack_448 = "";
  _class_addProperty(uVar2,"associatedApplicationID",&local_470,3);
  (*(code *)PTR____chkstk_darwin_000241e8)();
  _snprintf(acStack_880,0x400,"%s@:");
  _class_addMethod(uVar2,PTR_s_associatedApplicationID_00028938,FUN_000044e0,acStack_880);
  _snprintf(acStack_880,0x400,"v@:%s");
  _class_addMethod(uVar2,PTR_s_setAssociatedApplicationID__00028f08,FUN_000044ec,acStack_880);
  local_470 = 0x4040;
  uStack_46e = 0x3a;
  uStack_46d = 0x40;
  uStack_46c = 0x40;
  uStack_46b = 0x4040;
  uStack_469 = 0x40;
  uStack_468 = 0;
  _class_addMethod(uVar2,PTR_s_initWithTitle_subtitle_associate_00028cd0,FUN_00004ac0,&local_470);
  local_470 = (undefined2)local_480;
  uStack_46e = (undefined)((ulong)local_480 >> 0x10);
  uStack_46d = (undefined)((ulong)local_480 >> 0x18);
  _class_addMethod(uVar2,PTR_s_crane_trailingView_00028ac0,FUN_00004b64,&local_470);
  uStack_478 = 0;
  local_480 = DAT_0001eff0;
  local_470 = (undefined2)DAT_0001eff0;
  uStack_46e = (undefined)((ulong)DAT_0001eff0 >> 0x10);
  uStack_46d = (undefined)((ulong)DAT_0001eff0 >> 0x18);
  _class_addMethod(uVar2,PTR_s_crane_rebuildConstraints_00028ab0,FUN_00004bf8,&local_470);
  local_470 = (undefined2)local_480;
  uStack_46e = (undefined)((ulong)local_480 >> 0x10);
  uStack_46d = (undefined)((ulong)local_480 >> 0x18);
  _class_addMethod(uVar2,PTR_s_crane_updateConstraints_00028ac8,FUN_00004c5c,&local_470);
  local_470 = (undefined2)DAT_0001eff8;
  uStack_46e = (undefined)((ulong)DAT_0001eff8 >> 0x10);
  uStack_46d = (undefined)((ulong)DAT_0001eff8 >> 0x18);
  uStack_46c = 0;
  _class_addMethod(uVar2,PTR_s_setBadgeText__00028f18,FUN_000051e8,&local_470);
  _MSHookMessageEx(uVar2,PTR_s_updateConstraints_00029118,FUN_00005474,&DAT_00029c98);
  _MSHookMessageEx(uVar2,PTR_s_layoutSubviews_000293f8,FUN_00005590,&DAT_00029ca0);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


