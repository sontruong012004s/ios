/* Address: 00007ad0 | __queue_saveNotificationRecordHook */

void __queue_saveNotificationRecordHook
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined auVar5 [16];
  
  lVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_3);
  FUN_0001cd20(param_2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_000076f4(uVar3,uVar2);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar3);
  if (lVar4 == 0) {
    (**(code **)(lVar1 + 0x10))(lVar1);
  }
  else {
    FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cae0();
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c780(auVar5._0_8_,auVar5._8_8_,lVar4,&cf_saveNotification_containerID);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar2);
    (**(code **)(lVar1 + 0x10))(lVar1);
    FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cae0();
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c200(auVar5._0_8_,auVar5._8_8_,&cf_saveNotification_containerID);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar2);
  }
  _objc_release(lVar4);
  _objc_release(lVar1);
  return;
}


