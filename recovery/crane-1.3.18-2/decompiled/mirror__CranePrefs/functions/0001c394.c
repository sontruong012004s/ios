/* Address: 0001c394 | FUN_0001c394 */

void FUN_0001c394(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000552c0;
  uVar2 = _objc_retain(param_4);
  FUN_00038e20(puVar1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  local_68 = PTR___NSConcreteStackBlock_00048328;
  local_60 = DAT_0003ddc0;
  local_58 = FUN_0001c444;
  puStack_50 = &DAT_000490a0;
  uStack_40 = *(undefined8 *)(param_1 + 0x28);
  local_48 = *(undefined8 *)(param_1 + 0x20);
  local_38 = param_5;
  FUN_00034f60(auVar3._0_8_,auVar3._8_8_,&local_68,uVar2,0);
  _objc_release(uVar2);
  _objc_release(auVar3._0_8_);
  return;
}


