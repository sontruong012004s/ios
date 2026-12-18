/* Address: 00029568 | _mz_stream_mem_open */

undefined8 _mz_stream_mem_open(long param_1,undefined8 param_2,uint param_3)

{
  undefined8 uVar1;
  
  *(uint *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if ((param_3 >> 3 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
    return 0;
  }
  uVar1 = FUN_0002958c(param_1,*(undefined4 *)(param_1 + 0x2c));
  return uVar1;
}


