/* Address: 00026a80 | _zipWriteInFileInZip */

int _zipWriteInFileInZip(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = -0x66;
  if ((param_1 != 0) && ((uint)param_3 < 0x7fffffff)) {
    uVar1 = _mz_zip_entry_write(*(undefined8 *)(param_1 + 8),param_2,param_3);
    iVar2 = -(uint)(uVar1 != (uint)param_3);
  }
  return iVar2;
}


