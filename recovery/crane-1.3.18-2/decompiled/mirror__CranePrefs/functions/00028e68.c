/* Address: 00028e68 | _mz_file_get_crc */

undefined8 _mz_file_get_crc(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined8 local_4040;
  undefined auStack_4038 [16384];
  long local_38;
  
  auVar4 = (*(code *)PTR____chkstk_darwin_00048340)();
  local_38 = *(long *)PTR____stack_chk_guard_00048360;
  local_4040 = 0;
  _mz_stream_os_create(&local_4040);
  uVar1 = _mz_stream_os_open(local_4040,auVar4._0_8_,1);
  if ((int)uVar1 == 0) {
    uVar3 = 0;
    do {
      uVar1 = _mz_stream_os_read(local_4040,auStack_4038,0x4000);
      if ((int)uVar1 < 0) break;
      uVar3 = _mz_crypt_crc32_update(uVar3,auStack_4038,uVar1);
    } while ((int)uVar1 != 0);
    uVar2 = (undefined4)uVar3;
    _mz_stream_os_close(local_4040);
  }
  else {
    uVar2 = 0;
  }
  *auVar4._8_8_ = uVar2;
  _mz_stream_os_delete(&local_4040);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_38) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


