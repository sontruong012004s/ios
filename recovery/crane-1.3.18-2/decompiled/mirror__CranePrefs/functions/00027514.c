/* Address: 00027514 | _unzGoToFilePos */

undefined8 _unzGoToFilePos(long param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = 0xffffff9a;
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    uVar1 = param_2[1];
    uVar2 = _mz_zip_goto_entry(*(undefined8 *)(param_1 + 8),*param_2);
    if ((int)uVar2 == 0) {
      *(ulong *)(param_1 + 0x10) = (ulong)uVar1;
    }
  }
  return uVar2;
}


