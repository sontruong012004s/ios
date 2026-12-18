/* Address: 10000b138 | _shared_identifiersOfAllSupportedApplications */

undefined8 _shared_identifiersOfAllSupportedApplications(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  if (DAT_100015510 != -1) {
    FUN_10000b324();
  }
  _NSClassFromString(&cf_LSApplicationWorkspace);
  FUN_10000bde0();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
  local_58 = PTR___NSConcreteStackBlock_100010208;
  local_50 = DAT_10000d650;
  local_48 = FUN_10000b230;
  puStack_40 = &DAT_1000107a0;
  uVar2 = _objc_retain();
  local_38 = uVar2;
  auVar4 = _objc_retainBlock(&local_58);
  uVar3 = auVar4._0_8_;
  FUN_10000bea0(uVar1,auVar4._8_8_,0,uVar3);
  FUN_10000bea0(uVar1,extraout_x1,1,uVar3);
  _objc_retainAutoreleaseReturnValue(uVar2);
  _objc_release(uVar3);
  _objc_release(local_38);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return uVar2;
}


