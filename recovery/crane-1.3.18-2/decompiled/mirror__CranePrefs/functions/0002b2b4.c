/* Address: 0002b2b4 | _mz_stream_zlib_write */

undefined8 _mz_stream_zlib_write(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0x10) = param_2;
  *(int *)(param_1 + 0x18) = (int)param_3;
  uVar1 = FUN_0002b2fc(param_1,0);
  if ((int)uVar1 == 0) {
    *(long *)(param_1 + 0x8088) = *(long *)(param_1 + 0x8088) + (long)(int)param_3;
    uVar1 = param_3;
  }
  return uVar1;
}


