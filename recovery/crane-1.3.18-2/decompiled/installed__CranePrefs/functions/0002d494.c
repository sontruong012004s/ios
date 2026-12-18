/* Address: 0002d494 | _mz_zip_reader_entry_save_buffer_length */

undefined4 _mz_zip_reader_entry_save_buffer_length(long *param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  if (((param_1 != (long *)0x0) && (*param_1 != 0)) && (param_1[7] != 0)) {
    lVar2 = *(long *)(param_1[7] + 0x30);
    uVar1 = 0xffffff9a;
    if (lVar2 < 0x80000000) {
      uVar1 = (undefined4)lVar2;
    }
    return uVar1;
  }
  return 0xffffff9a;
}


