/* Address: 0000749c | _tryToModifyNotificationRequestHook */

void _tryToModifyNotificationRequestHook
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined auVar9 [16];
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  uVar4 = _objc_retain(param_3);
  lVar5 = _objc_retain(param_4);
  FUN_0001b0c0(uVar3);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd20();
  uVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_000076f4(uVar7,uVar4);
  lVar8 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar7);
  _objc_release(uVar6);
  if (lVar8 != 0) {
    FUN_0001b780(PTR__OBJC_CLASS___NSExtension_000296d8,extraout_x1,&cf_abc,0);
    _objc_unsafeClaimAutoreleasedReturnValue();
    local_80 = 0;
    local_70 = DAT_0001f020;
    local_78 = &local_80;
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    local_a8 = PTR___NSConcreteStackBlock_000241d0;
    local_a0 = DAT_0001f008;
    local_98 = FUN_0000cf04;
    puStack_90 = &DAT_00024660;
    local_88 = &local_80;
    FUN_0001c340(auVar9._0_8_,auVar9._8_8_,&local_a8);
    _objc_release(auVar9._0_8_);
    cVar1 = *(char *)(local_78 + 3);
    __Block_object_dispose(&local_80,8);
    if (cVar1 == '\x01') {
      FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cae0();
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c760(auVar9._0_8_,auVar9._8_8_,lVar8,&cf_extension_containerIDToAppend);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar6);
      (**(code **)(lVar5 + 0x10))(lVar5);
      FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cae0();
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c200(auVar9._0_8_,auVar9._8_8_,&cf_extension_containerIDToAppend);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar6);
      goto LAB_00007694;
    }
    _crane_presentPkdRegistrationError(uVar4);
  }
  (**(code **)(lVar5 + 0x10))(lVar5);
LAB_00007694:
  _objc_release(lVar8);
  _objc_release(lVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


