/* Address: 0001fff8 | pauseRestoreWithEvent:withParameters: */

/* Function Stack Size: 0x20 bytes */

ID CRPRestoreOperation::pauseRestoreWithEvent_withParameters_
             (ID param_1,SEL param_2,unsigned_long_long param_3,ID param_4)

{
  undefined8 uVar1;
  dispatch_semaphore_t dsema;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined auVar5 [16];
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  dispatch_semaphore_t local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  code *local_58;
  code *pcStack_50;
  undefined8 local_48;
  
  uVar1 = _objc_retain(param_4);
  local_70 = 0;
  local_60 = DAT_0003ddc8;
  local_58 = FUN_00020154;
  pcStack_50 = FUN_00020164;
  local_48 = 0;
  local_68 = &local_70;
  _dispatch_semaphore_create(0);
  local_a0 = PTR___NSConcreteStackBlock_00048328;
  local_98 = DAT_0003ddc0;
  local_90 = FUN_0002016c;
  puStack_88 = &DAT_00049010;
  local_78 = &local_70;
  dsema = (dispatch_semaphore_t)_objc_retain();
  local_80 = dsema;
  uVar2 = _objc_retainBlock(&local_a0);
  FUN_00036780(param_1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00037720(auVar5._0_8_,auVar5._8_8_,param_1,param_3,uVar1,uVar2);
  _objc_release(auVar5._0_8_);
  _dispatch_semaphore_wait(dsema,0xffffffffffffffff);
  uVar3 = _objc_retain(local_68[5]);
  _objc_release(uVar2);
  _objc_release(local_80);
  _objc_release(dsema);
  __Block_object_dispose(&local_70,8);
  _objc_release(local_48);
  _objc_release(uVar1);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


