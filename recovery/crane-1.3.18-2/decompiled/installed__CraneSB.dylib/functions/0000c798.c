/* Address: 0000c798 | FUN_0000c798 */

void FUN_0000c798(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  lVar3 = FUN_0001a900(uVar1);
  if ((lVar3 != 8) && (lVar3 = FUN_0001a900(uVar1), lVar3 != 5)) {
    FUN_0001c380(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ae20(uVar1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_000076f4(uVar5,uVar4);
    lVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    if (lVar3 != 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      local_90 = PTR___NSConcreteStackBlock_000241d0;
      local_88 = DAT_0001f008;
      local_80 = FUN_0000d7c0;
      puStack_78 = &DAT_00024900;
      local_60 = param_1;
      uStack_58 = param_2;
      local_70 = _objc_retain(uVar1);
      auVar6 = _objc_retain(uVar2);
      local_68 = auVar6._0_8_;
      FUN_0001c400(uVar5,auVar6._8_8_,lVar3,uVar4,1,&local_90);
      _objc_release(uVar5);
      _objc_release(local_68);
      _objc_release(local_70);
      _objc_release(lVar3);
      _objc_release(uVar4);
      goto LAB_0000c908;
    }
    _objc_release(uVar4);
  }
  (*DAT_00029e90)(param_1,param_2,uVar1,uVar2);
LAB_0000c908:
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


