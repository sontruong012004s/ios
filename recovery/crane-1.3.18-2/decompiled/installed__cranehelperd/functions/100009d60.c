/* Address: 100009d60 | _waitUntilDylib:isLoadedIntoProcessWithPid:timeoutInSeconds: */

/* Function Stack Size: 0x24 bytes */

bool CRHServiceShared::_waitUntilDylib_isLoadedIntoProcessWithPid_timeoutInSeconds_
               (ID param_1,SEL param_2,ID param_3,int param_4,double param_5)

{
  undefined8 uVar1;
  ulong uVar2;
  dispatch_semaphore_t pdVar3;
  undefined8 uVar4;
  dispatch_time_t timeout;
  long lVar5;
  bool bVar6;
  undefined auVar7 [16];
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  ID local_a8;
  undefined8 local_a0;
  dispatch_semaphore_t local_98;
  undefined8 *local_90;
  int local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined local_68;
  
  auVar7 = _objc_retain(param_3);
  uVar1 = auVar7._0_8_;
  if (param_4 == 0) {
    bVar6 = 0;
  }
  else {
    uVar2 = FUN_10000b940(param_1,auVar7._8_8_,uVar1,param_4);
    bVar6 = 1;
    if ((uVar2 & 1) == 0) {
      pdVar3 = _dispatch_semaphore_create(0);
      local_80 = 0;
      local_70 = DAT_10000d658;
      local_68 = 0;
      local_78 = &local_80;
      _dispatch_get_global_queue(2,0);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      local_c8 = PTR___NSConcreteStackBlock_100010208;
      local_c0 = DAT_10000d650;
      local_b8 = FUN_100009ee0;
      puStack_b0 = &DAT_1000106d0;
      local_a8 = param_1;
      local_90 = &local_80;
      local_a0 = _objc_retain(uVar1);
      local_98 = pdVar3;
      local_88 = param_4;
      pdVar3 = (dispatch_semaphore_t)_objc_retain(pdVar3);
      _dispatch_async(uVar4,&local_c8);
      _objc_release(uVar4);
      timeout = _dispatch_time(0,(long)(param_5 * DAT_10000d668));
      lVar5 = _dispatch_semaphore_wait(pdVar3,timeout);
      *(undefined *)(local_78 + 3) = 1;
      bVar6 = (bool)(lVar5 == 0);
      _objc_release(local_98);
      _objc_release(local_a0);
      _objc_release(pdVar3);
      __Block_object_dispose(&local_80,8);
    }
  }
  _objc_release(uVar1);
  return bVar6;
}


