/* Address: 000195ec | activeContainerIdentifierForPid: */

/* Function Stack Size: 0x14 bytes */

ID ClientContainerCache::activeContainerIdentifierForPid_(ID param_1,SEL param_2,int param_3)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  dispatch_semaphore_t pdVar7;
  dispatch_time_t timeout;
  long lVar8;
  ID IVar9;
  undefined8 extraout_x1;
  SEL extraout_x1_00;
  cfstringStruct *pcVar10;
  undefined8 uVar11;
  undefined auVar12 [16];
  undefined *local_138;
  undefined8 local_130;
  code *local_128;
  undefined *puStack_120;
  dispatch_semaphore_t local_118;
  undefined8 *local_110;
  undefined8 local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  code *local_f0;
  code *pcStack_e8;
  undefined8 local_e0;
  undefined *local_d8;
  undefined8 local_d0;
  code *local_c8;
  undefined *puStack_c0;
  undefined8 *local_b8;
  int local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  code *local_90;
  code *pcStack_88;
  undefined8 local_80;
  
  uVar11 = DAT_0001f038;
  if (param_3 == 0) {
    uVar11 = 0;
    goto LAB_00019918;
  }
  local_a0 = &local_a8;
  local_a8 = 0;
  local_98 = DAT_0001f038;
  local_90 = FUN_0001937c;
  pcStack_88 = FUN_0001938c;
  FUN_0001a700();
  auVar12 = _objc_retainAutoreleasedReturnValue();
  local_80 = auVar12._0_8_;
  uVar2 = FUN_0001bca0(local_a0[5],auVar12._8_8_,&cf_DEFAULT);
  if ((uVar2 & 1) == 0) {
    if (local_a0[5] == 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c2c0();
      _objc_release(uVar3);
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR___NSConcreteStackBlock_000241d0;
      uVar3 = DAT_0001f008;
      local_d8 = PTR___NSConcreteStackBlock_000241d0;
      local_d0 = DAT_0001f008;
      local_c8 = FUN_00019984;
      puStack_c0 = &DAT_00025040;
      local_b8 = &local_a8;
      local_b0 = param_3;
      FUN_0001c340(auVar12._0_8_,auVar12._8_8_,&local_d8);
      _objc_release(auVar12._0_8_);
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b8c0();
      lVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar4);
      auVar12 = FUN_0001af00(lVar5);
      uVar4 = auVar12._8_8_;
      if (auVar12._0_8_ == "ework/LocalAuthentication") {
        if (DAT_0001f000 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
          uVar4 = _xpc_connection_create_mach_service("com.apple.containermanagerd",0,2);
          _xpc_connection_set_event_handler(uVar4,&PTR___NSConcreteGlobalBlock_00025090);
          _xpc_connection_resume(uVar4);
          uVar6 = _xpc_dictionary_create(0,0,0);
          _xpc_dictionary_set_bool(uVar6,"crane_isProxyMessage",1);
          _xpc_dictionary_set_int64(uVar6,"crane_checkPid",(long)(int)param_3);
          pdVar7 = _dispatch_semaphore_create(0);
          local_108 = 0;
          local_f8 = uVar11;
          local_f0 = FUN_0001937c;
          pcStack_e8 = FUN_0001938c;
          local_e0 = 0;
          local_100 = &local_108;
          _dispatch_get_global_queue(0,0);
          uVar11 = _objc_retainAutoreleasedReturnValue();
          local_138 = puVar1;
          local_130 = uVar3;
          local_128 = FUN_00019a3c;
          puStack_120 = &DAT_000250b0;
          local_110 = &local_108;
          pdVar7 = (dispatch_semaphore_t)_objc_retain(pdVar7);
          local_118 = pdVar7;
          _xpc_connection_send_message_with_reply(uVar4,uVar6,uVar11,&local_138);
          _objc_release(uVar11);
          timeout = _dispatch_time(0,100000000);
          lVar8 = _dispatch_semaphore_wait(pdVar7,timeout);
          if (lVar8 == 0) {
            _objc_release(lVar5);
            lVar5 = 0;
          }
          _objc_storeStrong(local_a0 + 5,local_100[5]);
          _objc_release(local_118);
          __Block_object_dispose(&local_108,8);
          _objc_release(local_e0);
          _objc_release(pdVar7);
          _objc_release(uVar6);
          _objc_release(uVar4);
          uVar4 = extraout_x1;
        }
      }
      pcVar10 = (cfstringStruct *)local_a0[5];
      if (pcVar10 == (cfstringStruct *)0x0) {
        if (lVar5 == 0) {
          pcVar10 = &cf_DEFAULT;
          goto LAB_000198d8;
        }
      }
      else {
LAB_000198d8:
        FUN_0001a820(param_1,uVar4,pcVar10,param_3);
      }
      uVar11 = _objc_retain(local_a0[5]);
      _objc_release(lVar5);
    }
    else {
      uVar11 = _objc_retain();
    }
  }
  else {
    uVar11 = 0;
  }
  __Block_object_dispose(&local_a8,8);
  _objc_release(local_80);
  param_2 = extraout_x1_00;
LAB_00019918:
  IVar9 = _objc_autoreleaseReturnValue(uVar11,param_2);
  return IVar9;
}


