/* Address: 0002ae44 | _mz_stream_wzaes_close */

void _mz_stream_wzaes_close(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long local_46;
  short local_3e;
  long local_32;
  short local_2a;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00048360;
  _mz_crypt_hmac_end(*(undefined8 *)(param_1 + 0x10068),&local_46,0x14);
  if ((*(uint *)(param_1 + 0x10) >> 1 & 1) == 0) {
    if ((*(uint *)(param_1 + 0x10) & 1) != 0) {
      iVar1 = _mz_stream_read(*(undefined8 *)(param_1 + 8),&local_32,10);
      if (iVar1 != 10) {
        uVar2 = 0xffffff8d;
        goto LAB_0002af0c;
      }
      *(long *)(param_1 + 0x10020) = *(long *)(param_1 + 0x10020) + 10;
      if (local_46 != local_32 || local_3e != local_2a) {
        uVar2 = 0xffffff97;
        goto LAB_0002af0c;
      }
    }
  }
  else {
    iVar1 = _mz_stream_write(*(undefined8 *)(param_1 + 8),&local_46,10);
    if (iVar1 != 10) {
      uVar2 = 0xffffff8c;
      goto LAB_0002af0c;
    }
    *(long *)(param_1 + 0x10030) = *(long *)(param_1 + 0x10030) + 10;
  }
  uVar2 = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
LAB_0002af0c:
  if (*(long *)PTR____stack_chk_guard_00048360 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}


