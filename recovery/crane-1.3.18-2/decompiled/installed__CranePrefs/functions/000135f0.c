/* Address: 000135f0 | FUN_000135f0 */

void FUN_000135f0(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auStack_80 [8];
  cfstringStruct *local_78;
  cfstringStruct *pcStack_70;
  cfstringStruct *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00048360;
  uVar1 = _objc_retain(param_2);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  _objc_initWeak(auStack_80,uVar5);
  _objc_retainAutoreleasedReturnValue();
  FUN_000394a0(uVar5);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00036440();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00039460();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar5);
  FUN_00034e80(PTR__OBJC_CLASS___NSUUID_00055360);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00034ea0();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  local_78 = &cf_identifier;
  pcStack_70 = &cf_name;
  local_68 = &cf_containers;
  local_50 = *(undefined8 *)(param_1 + 0x28);
  local_60 = uVar3;
  uStack_58 = uVar4;
  FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1,&local_60,&local_78,3);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar6._0_8_;
  FUN_000389c0(*(undefined8 *)(param_1 + 0x30),auVar6._8_8_,uVar2,uVar3);
  FUN_00038080(*(undefined8 *)(param_1 + 0x30));
  FUN_00038b80(*(undefined8 *)(param_1 + 0x30),extraout_x1_00,uVar3);
  auVar6 = FUN_000374c0(*(undefined8 *)(param_1 + 0x30),extraout_x1_01,uVar2);
  FUN_00036d20(*(undefined8 *)(param_1 + 0x30),auVar6._8_8_,auVar6._0_8_,0,1);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar3);
  _objc_release(uVar4);
  _objc_destroyWeak(auStack_80);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


