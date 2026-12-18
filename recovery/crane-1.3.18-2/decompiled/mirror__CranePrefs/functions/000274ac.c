/* Address: 000274ac | _unzGetFilePos */

undefined8 _unzGetFilePos(long param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = 0xffffff9a;
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    uVar1 = _mz_zip_get_entry(*(undefined8 *)(param_1 + 8));
    if (-1 < (int)uVar1) {
      uVar2 = *(undefined8 *)(param_1 + 0x10);
      *param_2 = (int)uVar1;
      param_2[1] = (int)uVar2;
      uVar1 = 0;
    }
  }
  return uVar1;
}


