/* Address: 0000dcc8 | _shared_identifiersOfAllSupportedApplications */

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
  
  if (DAT_000190b0 != -1) {
    FUN_0000dec8();
  }
  _NSClassFromString(&cf_LSApplicationWorkspace);
  FUN_0000ea20();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00018a50);
  local_58 = PTR___NSConcreteStackBlock_00014198;
  local_50 = DAT_00010c50;
  local_48 = FUN_0000ddc0;
  puStack_40 = &DAT_000149d0;
  uVar2 = _objc_retain();
  local_38 = uVar2;
  auVar4 = _objc_retainBlock(&local_58);
  uVar3 = auVar4._0_8_;
  FUN_0000ec00(uVar1,auVar4._8_8_,0,uVar3);
  FUN_0000ec00(uVar1,extraout_x1,1,uVar3);
  _objc_retainAutoreleaseReturnValue(uVar2);
  _objc_release(uVar3);
  _objc_release(local_38);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return uVar2;
}


