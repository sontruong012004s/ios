/* Address: 0002e2c4 | _mz_zip_writer_add_file */

undefined8 _mz_zip_writer_add_file(long *param_1,long param_2,char *param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  char *local_4e8;
  long local_4e0;
  undefined8 local_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  char *local_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined *local_460;
  undefined8 uStack_458;
  undefined auStack_448 [1024];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00048360;
  local_4e0 = 0;
  local_4d8 = 0;
  local_4e8 = param_3;
  if (param_1 == (long *)0x0) {
    uVar6 = 0xffffff9a;
    goto LAB_0002e4b8;
  }
  uVar6 = 0xffffff9a;
  if (((param_2 == 0) || (*param_1 == 0)) ||
     ((param_3 == (char *)0x0 &&
      (uVar6 = _mz_path_get_filename(param_2,&local_4e8), (int)uVar6 != 0)))) goto LAB_0002e4b8;
  uStack_468 = 0;
  local_470 = 0;
  uStack_458 = 0;
  local_460 = (undefined *)0x0;
  uStack_488 = 0;
  local_490 = 0;
  uStack_480 = 0;
  uStack_4a8 = 0;
  local_4b0 = 0;
  uStack_498 = 0;
  local_4a0 = 0;
  uStack_4c8 = 0;
  uStack_4b8 = 0;
  uStack_4c0 = 0;
  for (; (*local_4e8 == '\\' || (*local_4e8 == '/')); local_4e8 = local_4e8 + 1) {
  }
  local_4d0 = CONCAT26(*(undefined2 *)(param_1 + 0x25),0x1333);
  local_478 = local_4e8;
  local_4a0 = _mz_os_get_file_size(param_2);
  uVar5 = 0x800;
  if (*(char *)((long)param_1 + 0x12e) != '\0') {
    uVar5 = 0x2800;
  }
  if (*(char *)((long)param_1 + 0x12f) != '\0') {
  }
  _mz_os_get_file_date(param_2,(ulong)&local_4d0 | 8,&uStack_4c0,&uStack_4b8);
  _mz_os_get_file_attribs(param_2,&local_4d8);
  uVar4 = (uint)local_4d8;
  if ((0xff < (ushort)local_4d0) && ((ushort)local_4d0 >> 8 != 10)) {
    iVar3 = _mz_zip_attrib_convert
                      ((ushort)local_4d0 >> 8,local_4d8 & 0xffffffff,0,(long)&local_4d8 + 4);
    puVar1 = &local_4d8;
    if (iVar3 != 0) {
      puVar1 = &uStack_480;
    }
    uVar4 = *(uint *)((long)puVar1 + 4) | (uint)local_4d8 << 0x10;
  }
  uStack_480 = CONCAT44(uVar4,(undefined4)uStack_480);
  if ((*(char *)((long)param_1 + 0x12d) == '\0') || (iVar3 = _mz_os_is_symlink(param_2), iVar3 != 0)
     ) {
    iVar3 = _mz_os_is_dir(param_2);
    puVar2 = local_460;
    if (iVar3 != 0) {
      _mz_stream_os_create(&local_4e0);
      uVar6 = _mz_stream_os_open(local_4e0,param_2,1);
      puVar2 = local_460;
      if ((int)uVar6 != 0) goto LAB_0002e4a0;
    }
LAB_0002e488:
    local_460 = puVar2;
    uVar6 = _mz_zip_writer_add_info(param_1,local_4e0,_mz_stream_read,&local_4d0);
  }
  else {
    uVar6 = _mz_os_read_symlink(param_2,auStack_448,0x400);
    puVar2 = auStack_448;
    if ((int)uVar6 == 0) goto LAB_0002e488;
  }
LAB_0002e4a0:
  if (local_4e0 != 0) {
    _mz_stream_close();
    _mz_stream_delete(&local_4e0);
  }
LAB_0002e4b8:
  if (*(long *)PTR____stack_chk_guard_00048360 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar6;
}


