/* Address: 0001c09c | FUN_0001c09c */

void FUN_0001c09c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  dispatch_semaphore_t pdVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  dispatch_semaphore_t local_50;
  undefined8 uStack_48;
  
  uVar1 = _objc_retain(param_2);
  pdVar2 = _dispatch_semaphore_create(0);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00035980(uVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(uVar1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  local_70 = PTR___NSConcreteStackBlock_00048328;
  local_68 = DAT_0003ddc0;
  local_60 = FUN_0001c1b8;
  puStack_58 = &DAT_00049040;
  uStack_48 = *(undefined8 *)(param_1 + 0x20);
  local_50 = pdVar2;
  auVar6 = _objc_retain(pdVar2);
  FUN_00038fa0(uVar3,auVar6._8_8_,uVar4,uVar5,&local_70);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _dispatch_semaphore_wait(auVar6._0_8_,0xffffffffffffffff);
  _objc_release(local_50);
  _objc_release(auVar6._0_8_);
  return;
}


