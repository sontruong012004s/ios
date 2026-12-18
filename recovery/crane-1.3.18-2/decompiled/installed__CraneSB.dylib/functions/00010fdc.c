/* Address: 00010fdc | FUN_00010fdc */

void FUN_00010fdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_5);
  uVar3 = _objc_retain(param_3);
  _NSLog(&cf___<_UIContextMenuActionsListView:_p>_configureCell___forElement___section___size__ld_);
  local_88 = PTR___NSConcreteStackBlock_000241d0;
  local_80 = DAT_0001f008;
  local_78 = FUN_0001366c;
  puStack_70 = &DAT_00024c80;
  local_68 = uVar1;
  local_60 = uVar2;
  local_58 = param_1;
  uStack_50 = param_2;
  local_48 = param_6;
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  _configureCellHook(uVar1,uVar3,uVar1,&local_88);
  _objc_release(uVar3);
  _objc_release(local_60);
  _objc_release(local_68);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


