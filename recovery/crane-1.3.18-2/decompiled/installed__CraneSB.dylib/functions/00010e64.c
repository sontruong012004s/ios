/* Address: 00010e64 | FUN_00010e64 */

void FUN_00010e64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  uVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_5);
  uVar3 = _objc_retain(param_6);
  uVar4 = _objc_retain(param_7);
  uVar5 = _objc_retain(param_3);
  _NSLog(&
         cf___<_UIContextMenuActionsListView:_p>_configureCell___inCollectionView___atIndexPath___forElement___section___size__ld_
        );
  local_b8 = PTR___NSConcreteStackBlock_000241d0;
  local_b0 = DAT_0001f008;
  local_a8 = FUN_00013648;
  puStack_a0 = &DAT_00024c50;
  local_98 = uVar1;
  local_90 = uVar2;
  local_88 = uVar3;
  local_80 = uVar4;
  local_78 = param_1;
  uStack_70 = param_2;
  local_68 = param_8;
  uVar4 = _objc_retain(uVar4);
  uVar3 = _objc_retain(uVar3);
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  _configureCellHook(uVar1,uVar5,uVar3,&local_b8);
  _objc_release(uVar5);
  _objc_release(local_80);
  _objc_release(local_88);
  _objc_release(local_90);
  _objc_release(local_98);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


