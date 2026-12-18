/* Address: 000048a4 | _requestAuthentication */

void _requestAuthentication(undefined8 param_1,undefined8 param_2)

{
  undefined uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 local_58;
  undefined local_50;
  undefined8 local_48;
  
  uVar3 = _objc_retain();
  lVar4 = _objc_retain(param_2);
  uVar1 = FUN_00019380(PTR__OBJC_CLASS___NSThread_00024900);
  auVar7 = _objc_alloc_init(PTR__OBJC_CLASS___LAContext_00024908);
  uVar5 = auVar7._0_8_;
  local_48 = 0;
  iVar2 = FUN_00018a40(uVar5,auVar7._8_8_,1,&local_48);
  uVar6 = _objc_retain(local_48);
  if (iVar2 == 0) {
    (**(code **)(lVar4 + 0x10))(lVar4);
  }
  else {
    local_78 = PTR___NSConcreteStackBlock_000202c8;
    local_70 = DAT_0001c3e0;
    local_68 = FUN_000049b8;
    puStack_60 = &DAT_00020630;
    local_50 = uVar1;
    auVar7 = _objc_retain(lVar4);
    local_58 = auVar7._0_8_;
    FUN_00019020(uVar5,auVar7._8_8_,1,uVar3,&local_78);
    _objc_release(local_58);
  }
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(lVar4);
  _objc_release(uVar3);
  return;
}


