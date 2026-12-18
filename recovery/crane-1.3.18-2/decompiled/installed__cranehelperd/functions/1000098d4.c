/* Address: 1000098d4 | _isDylib:loadedIntoProcessWithPid: */

/* Function Stack Size: 0x1c bytes */

bool CRHServiceShared::_isDylib_loadedIntoProcessWithPid_
               (ID param_1,SEL param_2,ID param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  undefined auVar3 [16];
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined local_38;
  
  lVar1 = _objc_retain(param_3);
  uVar2 = 0;
  if ((lVar1 != 0) && (1 < (int)param_4)) {
    local_50 = 0;
    local_40 = DAT_10000d658;
    local_38 = 0;
    local_80 = PTR___NSConcreteStackBlock_100010208;
    local_78 = DAT_10000d650;
    local_70 = FUN_1000099c0;
    puStack_68 = &DAT_100010670;
    local_48 = &local_50;
    auVar3 = _objc_retain(lVar1);
    local_60 = auVar3._0_8_;
    puStack_58 = &local_50;
    FUN_10000b880(param_1,auVar3._8_8_,param_4,&local_80);
    uVar2 = (uint)*(byte *)(local_48 + 3);
    _objc_release(local_60);
    __Block_object_dispose(&local_50,8);
  }
  _objc_release(lVar1);
  return uVar2 & 1;
}


