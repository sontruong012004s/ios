/* Address: 00015d90 | _memory_stream_find_memory */

undefined4
_memory_stream_find_memory
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_70 = &local_40;
  local_40 = 0;
  local_30 = DAT_0001c500;
  local_28 = 0xffffffff;
  local_90 = PTR___NSConcreteStackBlock_000202c8;
  local_88 = DAT_0001c508;
  local_80 = FUN_00015e34;
  puStack_78 = &DAT_000210d8;
  uStack_68 = param_6;
  local_60 = param_1;
  uStack_58 = param_4;
  local_50 = param_5;
  uStack_48 = param_8;
  local_38 = local_70;
  _enumerate_range(param_2,param_3,param_7,param_6,&local_90);
  uVar1 = *(undefined4 *)(local_38 + 3);
  __Block_object_dispose(&local_40,8);
  return uVar1;
}


