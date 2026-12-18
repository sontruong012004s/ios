/* Address: 00007878 | _initApsd */

void _initApsd(void)

{
  undefined8 uVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  char acStack_538 [1024];
  char *local_138;
  char *local_130;
  char *local_128;
  char *local_120;
  char *local_118;
  char *local_110;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000202f8;
  uVar1 = _dlopen("/System/Library/PrivateFrameworks/ApplePushService.framework/apsd",2);
  pcVar2 = (code *)_dlsym(uVar1,"APSCopyHashForString");
  _APSCopyHashForString = _APSCopyHashForString_reimpl;
  if (pcVar2 != (code *)0x0) {
    _APSCopyHashForString = pcVar2;
  }
  pcVar2 = (code *)_dlsym(uVar1,"APSCopyStringRepresentationOfData");
  _APSCopyStringRepresentationOfData = _APSCopyStringRepresentationOfData_reimpl;
  if (pcVar2 != (code *)0x0) {
    _APSCopyStringRepresentationOfData = pcVar2;
  }
  uVar1 = _dlopen("/System/Library/PrivateFrameworks/ApplePushService.framework/ApplePushService",2)
  ;
  _APSBundleIdentifier = _dlsym(uVar1,"APSBundleIdentifier");
  lVar3 = _NSClassFromString(&cf_APSCourier);
  lVar4 = _NSClassFromString(&cf_APSUserCourier);
  if (lVar4 != 0) {
    lVar3 = lVar4;
  }
  uVar1 = _objc_getClass("APSCourierConnection");
  _MSHookMessageEx(uVar1,PTR_s_sendAppTokenGenerateMessageWithT_000247b0,FUN_00007b94,&DAT_00024b98)
  ;
  _MSHookMessageEx(uVar1,PTR_s_sendTokenGenerateMessageWithTopi_000247b8,FUN_00007cac,&DAT_00024ba0)
  ;
  local_138 = "T";
  local_130 = "@\"NSMutableDictionary\"";
  local_128 = "&";
  local_120 = "";
  local_118 = "N";
  local_110 = "";
  _class_addProperty(lVar3,"crane_topicStorage",&local_138,3);
  _snprintf(acStack_538,0x400,"%s@:");
  _class_addMethod(lVar3,PTR_s_crane_topicStorage_00024318,FUN_00007380,acStack_538);
  _snprintf(acStack_538,0x400,"v@:%s");
  _class_addMethod(lVar3,PTR_s_setCrane_topicStorage__000245e0,FUN_0000738c,acStack_538);
  _MSHookMessageEx(lVar3,PTR_s_connection_didRequestPerAppToken_000247c0,FUN_00007ee8,&DAT_00024ba8)
  ;
  _MSHookMessageEx(lVar3,PTR_s_connection_didRequestTokenForInf_000247c8,FUN_000080b0,&DAT_00024bb0)
  ;
  _MSHookMessageEx(lVar3,PTR_s__handleAppTokenGenerateResponse__000247d0,FUN_000082c4,&DAT_00024bb8)
  ;
  _MSHookMessageEx(lVar3,PTR_s__handleAppTokenGenerateResponse__000247d8,FUN_00008320,&DAT_00024bc0)
  ;
  _MSHookMessageEx(lVar3,PTR_s__handleMessageMessage_onProtocol_000247e0,FUN_000083b8,&DAT_00024bc8)
  ;
  _MSHookMessageEx(lVar3,PTR_s__handleMessageMessage_onInterfac_000247e8,FUN_0000846c,&DAT_00024bd0)
  ;
  _MSHookMessageEx(lVar3,PTR_s__handleMessageMessage_onInterfac_000247f0,FUN_000084d0,&DAT_00024bd8)
  ;
  _MSHookMessageEx(lVar3,PTR_s__handleMessageMessage_onInterfac_000247f8,FUN_00008530,&DAT_00024be0)
  ;
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


