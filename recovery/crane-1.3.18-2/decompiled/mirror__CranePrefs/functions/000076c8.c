/* Address: 000076c8 | FUN_000076c8 */

void FUN_000076c8(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_80 = PTR___NSConcreteStackBlock_00048328;
  local_78 = DAT_0003ddc0;
  local_70 = FUN_00007864;
  puStack_68 = &DAT_00048710;
  local_60 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  local_48 = *(undefined8 *)(param_1 + 0x48);
  local_58 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
  uStack_50 = *(undefined8 *)(param_1 + 0x30);
  lVar3 = _objc_retainBlock(&local_80);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar6 = *(undefined8 *)(param_1 + 0x38);
  FUN_00035420(*(undefined8 *)(param_1 + 0x30));
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035a60(uVar4,auVar7._8_8_,uVar6,auVar7._0_8_);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  _objc_release(uVar4);
  FUN_00037660(uVar6,extraout_x1,&cf_requireBiometricAuthentication);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar2 = FUN_000355e0();
  puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
  if (iVar2 == 0) {
    (**(code **)(lVar3 + 0x10))(lVar3);
  }
  else {
    _localize(&cf_DELETE_CONTAINER_DESCRIPTION);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00039300(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _requestAuthentication(uVar5,lVar3);
    _objc_release(uVar5);
    _objc_release(auVar7._0_8_);
  }
  _objc_release(uVar4);
  _objc_release(uVar6);
  _objc_release(lVar3);
  _objc_release(local_58);
  _objc_release(local_60);
  return;
}


