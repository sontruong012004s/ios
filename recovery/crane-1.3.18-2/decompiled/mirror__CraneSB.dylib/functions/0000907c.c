/* Address: 0000907c | FUN_0000907c */

void FUN_0000907c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_5);
  puVar1 = PTR__OBJC_CLASS___NSThread_000296e0;
  uVar3 = _objc_retain(param_3);
  FUN_0001b440(puVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cae0();
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfa0(auVar6._0_8_,auVar6._8_8_,&cf_extension_containerIDToAppend);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  _objc_release(uVar4);
  uVar4 = uVar3;
  if (lVar5 != 0) {
    uVar4 = FUN_0001bea0(uVar3);
    _objc_release(uVar3);
    FUN_0001c780(uVar4,extraout_x1,lVar5,&cf_crane_containerID);
  }
  (*DAT_00029d18)(param_1,param_2,uVar4,param_4,uVar2);
  _objc_release(uVar4);
  _objc_release(lVar5);
  _objc_release(uVar2);
  return;
}


