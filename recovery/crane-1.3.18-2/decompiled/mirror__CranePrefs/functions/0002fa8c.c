/* Address: 0002fa8c | _mz_zip_entry_read_open */

undefined8 _mz_zip_entry_read_open(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((param_1 == 0) || ((*(byte *)(param_1 + 0x138) & 1) == 0)) ||
     (*(char *)(param_1 + 0x174) == '\0')) {
    uVar2 = 0xffffff9a;
  }
  else {
    uVar2 = _mz_zip_entry_seek_local_header(param_1);
    iVar1 = (int)uVar2;
    if (iVar1 == 0) {
      uVar2 = FUN_0002fc04(*(undefined8 *)(param_1 + 0x100),1,param_1 + 0x80,
                           *(undefined8 *)(param_1 + 0x130));
      iVar1 = (int)uVar2;
    }
    if (iVar1 == 0) {
LAB_0002fb48:
      uVar2 = FUN_0003042c(param_1,param_2,0,param_3);
      return uVar2;
    }
    if ((int)uVar2 == -0x67) {
      if (((0 < *(long *)(param_1 + 0x148)) &&
          (iVar1 = _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x48),
                                   0), iVar1 == 0)) &&
         (iVar1 = FUN_0002fc04(*(undefined8 *)(param_1 + 0x100),1,param_1 + 0x80,
                               *(undefined8 *)(param_1 + 0x130)), iVar1 == 0)) {
        *(undefined8 *)(param_1 + 0x148) = 0;
        goto LAB_0002fb48;
      }
      uVar2 = 0xffffff99;
    }
  }
  return uVar2;
}


