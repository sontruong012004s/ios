/* Address: 0002f9c8 | _mz_zip_set_cd_stream */

undefined8 _mz_zip_set_cd_stream(long param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffff9a;
  if ((param_1 != 0) && (param_3 != 0)) {
    uVar1 = 0;
    *(undefined8 *)(param_1 + 0x160) = 0;
    *(long *)(param_1 + 0x108) = param_3;
    *(undefined8 *)(param_1 + 0x150) = param_2;
  }
  return uVar1;
}


