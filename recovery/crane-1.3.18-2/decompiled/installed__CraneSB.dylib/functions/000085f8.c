/* Address: 000085f8 | _initNotificationSupport */

void _initNotificationSupport(void)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined *puVar4;
  code *pcVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined auVar8 [16];
  undefined4 local_448;
  undefined2 local_444;
  undefined local_442;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00024200;
  _remoteNotificationServerClass = _NSClassFromString(&cf_UNSRemoteNotificationServer);
  if (_remoteNotificationServerClass == 0) {
    _remoteNotificationServerClass = _NSClassFromString(&cf_UNCRemoteNotificationServer);
  }
  _notificationServiceExtensionClass = _NSClassFromString(&cf_UNSNotificationServiceExtension);
  if (_notificationServiceExtensionClass == 0) {
    _notificationServiceExtensionClass = _NSClassFromString(&cf_UNCNotificationServiceExtension);
  }
  _notificationSourceDescriptionClass = _NSClassFromString(&cf_UNSNotificationSourceDescription);
  if (_notificationSourceDescriptionClass == 0) {
    _notificationSourceDescriptionClass = _NSClassFromString(&cf_UNCNotificationSourceDescription);
  }
  _notificationRepositoryClass = _NSClassFromString(&cf_UNSNotificationRepository);
  if (_notificationRepositoryClass == 0) {
    _notificationRepositoryClass = _NSClassFromString(&cf_UNCLocalNotificationRepository);
  }
  lVar1 = _NSClassFromString(&cf_EXConcreteExtension);
  puVar4 = PTR_s_extensionsWithMatchingAttributes_00029410;
  if (lVar1 == 0) {
    uVar3 = _objc_opt_respondsToSelector
                      (PTR__OBJC_CLASS___NSExtension_000296d8,
                       PTR_s_extensionsWithMatchingAttributes_00029410);
    _objc_getClass("NSExtension");
    uVar2 = _object_getClass();
    if ((uVar3 & 1) == 0) {
      pcVar5 = FUN_0000918c;
      puVar6 = &DAT_00029d20;
      puVar4 = PTR_s_extensionsWithMatchingAttributes_00029418;
    }
    else {
      pcVar5 = FUN_0000907c;
      puVar6 = &DAT_00029d18;
    }
  }
  else {
    _objc_getClass("EXConcreteExtension");
    uVar2 = _object_getClass();
    pcVar5 = FUN_00008f6c;
    puVar6 = &DAT_00029d10;
    puVar4 = PTR_s_extensionsWithMatchingAttributes_00029410;
  }
  _MSHookMessageEx(uVar2,puVar4,pcVar5,puVar6);
  lVar1 = _NSClassFromString(&cf_UNSUserNotificationServerRemoteNotificationConnectionListener);
  if (lVar1 == 0) {
    uVar2 = _objc_getClass("UNSUserNotificationServerConnectionListener");
    _MSHookMessageEx(uVar2,PTR_s_requestTokenForRemoteNotificatio_00029428,FUN_000097d8,
                     &DAT_00029d50);
    _MSHookMessageEx(uVar2,PTR_s_invalidateTokenForRemoteNotifica_00028d00,FUN_000099c4,
                     &DAT_00029d58);
    lVar1 = _remoteNotificationServerClass;
    _MSHookMessageEx(_remoteNotificationServerClass,PTR_s__queue_connection_didReceiveToke_00029440,
                     FUN_00009acc,&DAT_00029d60);
    _MSHookMessageEx(lVar1,PTR_s__queue_isContentAvailableRemoteN_00029448,FUN_00009c30,
                     &DAT_00029d68);
    _MSHookMessageEx(lVar1,PTR_s__queue_isBackgroundAppRefreshAll_00029450,FUN_00009cc4,
                     &DAT_00029d70);
    _MSHookMessageEx(lVar1,PTR_s__queue_isUserNotificationEnabled_00029458,FUN_00009d58,
                     &DAT_00029d78);
    _MSHookMessageEx(lVar1,PTR_s__queue_isApplicationForeground__00029460,FUN_00009dec,&DAT_00029d80
                    );
    pcVar5 = FUN_00009e80;
    puVar6 = &DAT_00029d88;
    puVar4 = PTR_s__queue_appDescriptionForBundleId_00029468;
  }
  else {
    uVar2 = _objc_getClass("LSApplicationProxy");
    _MSHookMessageEx(uVar2,PTR_s_un_applicationBundleIdentifier_00029420,FUN_00009294,&DAT_00029d28)
    ;
    uVar2 = _objc_getClass("UNSUserNotificationServerRemoteNotificationConnectionListener");
    _MSHookMessageEx(uVar2,PTR_s_requestTokenForRemoteNotificatio_00029428,FUN_00009354,
                     &DAT_00029d30);
    _MSHookMessageEx(uVar2,PTR_s_invalidateTokenForRemoteNotifica_00028d00,FUN_00009520,
                     &DAT_00029d38);
    uVar2 = _object_getClass(_notificationSourceDescriptionClass);
    _MSHookMessageEx(uVar2,PTR_s_sourceDescriptionWithBundleIdent_00029430,FUN_000096b8,
                     &DAT_00029d40);
    pcVar5 = FUN_00009754;
    puVar6 = &DAT_00029d48;
    lVar1 = _remoteNotificationServerClass;
    puVar4 = PTR_s__queue_didCompleteInitialization_00029438;
  }
  _MSHookMessageEx(lVar1,puVar4,pcVar5,puVar6);
  auVar8 = _NSClassFromString(&cf_BBBulletin);
  uVar3 = FUN_0001bbc0(auVar8._0_8_,auVar8._8_8_,PTR_s_setHeader__00028f88);
  if ((uVar3 & 1) == 0) {
    uVar2 = _objc_getClass("NCNotificationRequestContentProvider");
    _MSHookMessageEx(uVar2,PTR_s_title_000290b0,FUN_00009f1c,&DAT_00029d90);
  }
  uVar2 = _objc_getClass("__NSSetM");
  uVar2 = _objc_allocateClassPair(uVar2,"CRCraneResolvingSet",0);
  _objc_registerClassPair();
  _MSHookMessageEx(uVar2,PTR_s_containsObject__00028a10,FUN_0000a0d8,&DAT_00029d98);
  uVar2 = _objc_getClass("NSXPCConnection");
  _MSHookMessageEx(uVar2,PTR_s_uns_isAllowedToRequestUserNotifi_00029470,FUN_0000a1cc,&DAT_00029da0)
  ;
  lVar1 = _remoteNotificationServerClass;
  _MSHookMessageEx(_remoteNotificationServerClass,PTR_s__queue_allTopicsForApplication__00029478,
                   FUN_0000a32c,&DAT_00029da8);
  _MSHookMessageEx(lVar1,PTR_s_connection_didReceiveIncomingMes_00029480,FUN_0000a530,&DAT_00029db0)
  ;
  _MSHookMessageEx(lVar1,PTR_s__queue_tryToModifyNotificationRe_00029488,FUN_0000a690,&DAT_00029db8)
  ;
  _MSHookMessageEx(lVar1,PTR_s__queue_tryToModifyNotificationRe_00029490,FUN_0000a794,&DAT_00029dc0)
  ;
  _MSHookMessageEx(lVar1,PTR_s_notificationSourcesDidUninstall__00029498,FUN_0000a890,&DAT_00029dc8)
  ;
  _MSHookMessageEx(lVar1,PTR_s_applicationsDidUninstall__000294a0,FUN_0000a8ec,&DAT_00029dd0);
  lVar1 = _notificationRepositoryClass;
  _MSHookMessageEx(_notificationRepositoryClass,PTR_s_saveNotificationRecord_shouldRep_000294a8,
                   FUN_0000a948,&DAT_00029dd8);
  _MSHookMessageEx(lVar1,PTR_s_removeNotificationRecordsPassing_00028e60,FUN_0000aa74,&DAT_00029de0)
  ;
  _MSHookMessageEx(lVar1,PTR_s_removeAllNotificationRecordsForB_00028e50,FUN_0000abec,&DAT_00029de8)
  ;
  _MSHookMessageEx(lVar1,PTR_s_notificationRecordForForIdentifi_000294b0,FUN_0000ac5c,&DAT_00029df0)
  ;
  _MSHookMessageEx(lVar1,PTR_s_notificationRecordsForBundleIden_000294b8,FUN_0000ade8,&DAT_00029df8)
  ;
  _MSHookMessageEx(lVar1,PTR_s_notificationRecordsForBundleIden_000294c0,FUN_0000b04c,&DAT_00029e00)
  ;
  _MSHookMessageEx(lVar1,PTR_s__queue_setBadgeNumber_forBundleI_000294c8,FUN_0000b1cc,&DAT_00029e08)
  ;
  _MSHookMessageEx(lVar1,PTR_s__setBadgeNumber_forBundleIdentif_000294d0,FUN_0000b2a0,&DAT_00029e10)
  ;
  _MSHookMessageEx(lVar1,PTR_s_setBadgeNumber_forBundleIdentifi_000294d8,FUN_0000b374,&DAT_00029e18)
  ;
  _MSHookMessageEx(lVar1,PTR_s__queue_saveNotificationRecord_ta_000294e0,FUN_0000b4b4,&DAT_00029e20)
  ;
  _MSHookMessageEx(lVar1,PTR_s__queue_saveNotificationRecord_sh_000294e8,FUN_0000b5c0,&DAT_00029e28)
  ;
  _MSHookMessageEx(lVar1,PTR_s__queue_saveNotificationRecord_wi_000294f0,FUN_0000b698,&DAT_00029e30)
  ;
  uVar2 = _objc_getClass("UNSUserNotificationServer");
  _MSHookMessageEx(uVar2,PTR_s_isApplicationForeground__000294f8,FUN_0000b768,&DAT_00029e38);
  uVar2 = _objc_getClass("APSConnection");
  _MSHookMessageEx(uVar2,PTR_s__deliverMessage__00029500,FUN_0000b878,&DAT_00029e40);
  uVar2 = _objc_getClass("UNSUserNotificationServerConnectionListener");
  _MSHookMessageEx(uVar2,PTR_s__addNotificationRequests_forBund_00029508,FUN_0000b9ac,&DAT_00029e48)
  ;
  _MSHookMessageEx(uVar2,PTR_s__saveNotificationRequest_shouldR_00029510,FUN_0000bbf8,&DAT_00029e50)
  ;
  _MSHookMessageEx(uVar2,PTR_s__saveNotificationRequest_shouldR_00029518,FUN_0000bd84,&DAT_00029e58)
  ;
  uVar7 = (undefined4)DAT_0001eff8;
  local_444 = 0x40;
  local_448 = uVar7;
  _class_addMethod(uVar2,PTR_s_crane_unregisterFromNotification_00029520,FUN_0000bf34,&local_448);
  local_444 = 0x4040;
  local_442 = 0;
  local_448 = uVar7;
  _class_addMethod(uVar2,PTR_s_crane_switchBadgesOfContainerWit_00029528,FUN_0000c020,&local_448);
  local_444 = 0x40;
  local_448 = uVar7;
  _class_addMethod(uVar2,PTR_s_crane_resetBadgeOfContainerWithI_00029530,FUN_0000c0fc,&local_448);
  _MSHookMessageEx(uVar2,PTR_s_getPendingNotificationRequestsFo_00028c28,FUN_0000c14c,&DAT_00029e60)
  ;
  _MSHookMessageEx(uVar2,PTR_s_removePendingNotificationRequest_00028e88,FUN_0000c2cc,&DAT_00029e68)
  ;
  _MSHookMessageEx(uVar2,PTR_s_removePendingNotificationRequest_00028e80,FUN_0000c39c,&DAT_00029e70)
  ;
  _MSHookMessageEx(uVar2,PTR_s_removeAllPendingNotificationRequ_00029538,FUN_0000c438,&DAT_00029e78)
  ;
  _MSHookMessageEx(uVar2,PTR_s_removeAllPendingNotificationRequ_00029540,FUN_0000c4f8,&DAT_00029e80)
  ;
  uVar2 = _objc_getClass("UNSDefaultDataProvider");
  _MSHookMessageEx(uVar2,PTR_s__queue_bulletinForNotification__00029548,FUN_0000c584,&DAT_00029e88);
  _MSHookMessageEx(uVar2,PTR_s_handleBulletinActionResponse_wit_00029550,FUN_0000c798,&DAT_00029e90)
  ;
  uVar2 = _objc_getClass("UNSNotificationServiceExtension");
  _MSHookMessageEx(uVar2,PTR_s_mutateContentForNotificationRequ_00029558,FUN_0000c934,&DAT_00029e98)
  ;
  uVar2 = _objc_getClass("UNSNotificationRecord");
  puVar4 = PTR_s_crane_copyWithoutContainerID_00028a68;
  uVar7 = (undefined4)DAT_0001efe8;
  local_448 = uVar7;
  _class_addMethod(uVar2,PTR_s_crane_copyWithoutContainerID_00028a68,FUN_0000ca48,&local_448);
  _MSHookMessageEx(uVar2,PTR_s_isSimilar__00029560,FUN_0000cb60,&DAT_00029ea0);
  uVar2 = _objc_getClass("UNNotificationRequest");
  local_448 = uVar7;
  _class_addMethod(uVar2,puVar4,FUN_0000cc48,&local_448);
  uVar2 = _objc_getClass("NSXPCInterface");
  _MSHookMessageEx(uVar2,PTR_s_setProtocol__00029568,FUN_0000cd68,&DAT_00029ea8);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


