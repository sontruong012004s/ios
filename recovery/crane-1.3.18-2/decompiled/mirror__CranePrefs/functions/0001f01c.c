/* Address: 0001f01c | operation:didPauseWithEvent:withParameters:completion: */

/* Function Stack Size: 0x30 bytes */

void CRPBackupRestoreController::operation_didPauseWithEvent_withParameters_completion_
               (ID param_1,SEL param_2,ID param_3,unsigned_long_long param_4,ID param_5,ID param_6,
               undefined4 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  ID IStack_60;
  undefined8 local_58;
  undefined8 local_50;
  unsigned_long_long uStack_48;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_5);
  uVar3 = _objc_retain(param_6);
  local_88 = PTR___NSConcreteStackBlock_00048328;
  local_80 = DAT_0003ddc0;
  local_78 = FUN_0001f11c;
  puStack_70 = &DAT_00049390;
  local_68 = uVar1;
  IStack_60 = param_1;
  local_58 = uVar2;
  local_50 = uVar3;
  uStack_48 = param_4;
  uVar2 = _objc_retain(uVar2);
  uVar3 = _objc_retain(uVar3);
  uVar1 = _objc_retain(uVar1);
  _dispatch_async(PTR___dispatch_main_q_00048370,&local_88);
  _objc_release(local_58);
  _objc_release(local_50);
  _objc_release(local_68);
  _objc_release(uVar2);
  _objc_release(uVar3);
  _objc_release(uVar1);
  return;
}


