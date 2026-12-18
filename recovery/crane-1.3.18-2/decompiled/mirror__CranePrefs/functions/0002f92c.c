/* Address: 0002f92c | _mz_zip_get_version_madeby */

undefined8 _mz_zip_get_version_madeby(long param_1,undefined2 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffff9a;
  if ((param_1 != 0) && (param_2 != (undefined2 *)0x0)) {
    uVar1 = 0;
    *param_2 = *(undefined2 *)(param_1 + 0x188);
  }
  return uVar1;
}


