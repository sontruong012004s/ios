/* Address: 00016278 | FUN_00016278 */

void FUN_00016278(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  auVar5 = _objc_retain(param_2);
  uVar2 = auVar5._0_8_;
  FUN_0001ac20(PTR__OBJC_CLASS___LSApplicationProxy_00029778,auVar5._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001bcc0();
  if (iVar1 != 0) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b020(auVar5._0_8_,auVar5._8_8_,uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
    local_70 = PTR___NSConcreteStackBlock_000241d0;
    local_68 = DAT_0001f008;
    local_60 = FUN_00016378;
    puStack_58 = &DAT_00024e50;
    local_50 = *(undefined8 *)(param_1 + 0x20);
    auVar5 = _objc_retain(uVar2);
    local_48 = auVar5._0_8_;
    FUN_0001b640(uVar4,auVar5._8_8_,&local_70);
    _objc_release(local_48);
    _objc_release(uVar4);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


