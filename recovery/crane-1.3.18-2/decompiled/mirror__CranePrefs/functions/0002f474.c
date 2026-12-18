/* Address: 0002f474 | _mz_zip_close */

ulong _mz_zip_close(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  size_t sVar6;
  undefined4 uVar7;
  uint uVar8;
  long local_40;
  undefined8 local_38;
  
  if (param_1 == 0) {
    return 0xffffff9a;
  }
  if ((*(char *)(param_1 + 0x175) != '\0') &&
     (uVar4 = _mz_zip_entry_close_raw(param_1,0xffffffffffffffff,0), (int)uVar4 != 0))
  goto LAB_0002f7c0;
  if ((*(byte *)(param_1 + 0x138) >> 1 & 1) == 0) {
    uVar4 = 0;
    goto LAB_0002f7c0;
  }
  local_40 = 0;
  local_38 = 0;
  iVar1 = _mz_stream_get_prop_int64(*(undefined8 *)(param_1 + 0x100),8,&local_38);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x140) = (int)local_38;
  }
  iVar1 = _mz_stream_get_prop_int64(*(undefined8 *)(param_1 + 0x100),7,&local_40);
  if ((iVar1 == 0) && (0 < local_40)) {
    *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
  }
  _mz_stream_set_prop_int64(*(undefined8 *)(param_1 + 0x100),8,0xffffffffffffffff);
  if ((*(int *)(param_1 + 0x140) != 0) && ((*(byte *)(param_1 + 0x138) >> 2 & 1) != 0)) {
    _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),0,0);
  }
  uVar5 = _mz_stream_tell(*(undefined8 *)(param_1 + 0x100));
  *(undefined8 *)(param_1 + 0x160) = uVar5;
  _mz_stream_seek(*(undefined8 *)(param_1 + 0x110),0,2);
  uVar4 = _mz_stream_tell(*(undefined8 *)(param_1 + 0x110));
  *(ulong *)(param_1 + 0x168) = uVar4 & 0xffffffff;
  _mz_stream_seek(*(undefined8 *)(param_1 + 0x110),0,0);
  uVar4 = _mz_stream_copy(*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x110),
                          *(undefined4 *)(param_1 + 0x168));
  if ((*(long *)(param_1 + 0x168) == 0) && (*(long *)(param_1 + 0x180) != 0)) {
    uVar4 = 0xffffff99;
    goto LAB_0002f7c0;
  }
  if ((*(long *)(param_1 + 0x160) < 0xffffffff) && (*(ulong *)(param_1 + 0x180) < 0x10000)) {
LAB_0002f6b4:
    if ((((int)uVar4 == 0) &&
        (uVar4 = _mz_stream_write_uint32(*(undefined8 *)(param_1 + 0x100),0x6054b50),
        (int)uVar4 == 0)) &&
       ((uVar4 = _mz_stream_write_uint16
                           (*(undefined8 *)(param_1 + 0x100),*(undefined2 *)(param_1 + 0x140)),
        (int)uVar4 == 0 &&
        (uVar4 = _mz_stream_write_uint16
                           (*(undefined8 *)(param_1 + 0x100),*(undefined2 *)(param_1 + 0x140)),
        (int)uVar4 == 0)))) {
      uVar2 = (uint)*(ulong *)(param_1 + 0x180);
      if (0xfffe < *(ulong *)(param_1 + 0x180)) {
        uVar2 = 0xffffffff;
      }
      uVar4 = _mz_stream_write_uint16(*(undefined8 *)(param_1 + 0x100),uVar2 & 0xffff);
      if ((int)uVar4 == 0) {
        uVar2 = (uint)*(ulong *)(param_1 + 0x180);
        if (0xfffe < *(ulong *)(param_1 + 0x180)) {
          uVar2 = 0xffffffff;
        }
        uVar4 = _mz_stream_write_uint16(*(undefined8 *)(param_1 + 0x100),uVar2 & 0xffff);
        if (((int)uVar4 == 0) &&
           (uVar4 = _mz_stream_write_uint32
                              (*(undefined8 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x168)),
           (int)uVar4 == 0)) {
          uVar7 = (undefined4)*(long *)(param_1 + 0x160);
          if (0xfffffffe < *(long *)(param_1 + 0x160)) {
            uVar7 = 0xffffffff;
          }
          uVar4 = _mz_stream_write_uint32(*(undefined8 *)(param_1 + 0x100),uVar7);
        }
      }
    }
  }
  else {
    uVar5 = _mz_stream_tell(*(undefined8 *)(param_1 + 0x100));
    uVar4 = _mz_stream_write_uint32(*(undefined8 *)(param_1 + 0x100),0x6064b50);
    if (((((((int)uVar4 == 0) &&
           (uVar4 = _mz_stream_write_uint64(*(undefined8 *)(param_1 + 0x100),0x2c), (int)uVar4 == 0)
           ) && (uVar4 = _mz_stream_write_uint16
                                   (*(undefined8 *)(param_1 + 0x100),
                                    *(undefined2 *)(param_1 + 0x188)), (int)uVar4 == 0)) &&
         ((uVar4 = _mz_stream_write_uint16(*(undefined8 *)(param_1 + 0x100),0x2d), (int)uVar4 == 0
          && (uVar4 = _mz_stream_write_uint32
                                (*(undefined8 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x140)),
             (int)uVar4 == 0)))) &&
        (uVar4 = _mz_stream_write_uint32
                           (*(undefined8 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x140)),
        (int)uVar4 == 0)) &&
       ((((uVar4 = _mz_stream_write_uint64
                             (*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x180)),
          (int)uVar4 == 0 &&
          (uVar4 = _mz_stream_write_uint64
                             (*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x180)),
          (int)uVar4 == 0)) &&
         ((uVar4 = _mz_stream_write_int64
                             (*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x168)),
          (int)uVar4 == 0 &&
          (((uVar4 = _mz_stream_write_int64
                               (*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x160)),
            (int)uVar4 == 0 &&
            (uVar4 = _mz_stream_write_uint32(*(undefined8 *)(param_1 + 0x100),0x7064b50),
            (int)uVar4 == 0)) &&
           (uVar4 = _mz_stream_write_uint32
                              (*(undefined8 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x140)),
           (int)uVar4 == 0)))))) &&
        (uVar4 = _mz_stream_write_int64(*(undefined8 *)(param_1 + 0x100),uVar5), (int)uVar4 == 0))))
    {
      uVar4 = _mz_stream_write_uint32
                        (*(undefined8 *)(param_1 + 0x100),*(int *)(param_1 + 0x140) + 1);
      goto LAB_0002f6b4;
    }
  }
  if (*(char **)(param_1 + 400) == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    sVar6 = _strlen(*(char **)(param_1 + 400));
    uVar2 = (uint)sVar6;
    if (0xfffe < (int)uVar2) {
      uVar2 = 0xffff;
    }
  }
  if (((int)uVar4 == 0) &&
     (uVar4 = _mz_stream_write_uint16(*(undefined8 *)(param_1 + 0x100),uVar2 & 0xffff),
     (int)uVar4 == 0)) {
    uVar3 = _mz_stream_write(*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 400),uVar2);
    uVar8 = 0;
    if (uVar3 != uVar2) {
      uVar8 = 0xffffff8d;
    }
    uVar4 = (ulong)uVar8;
  }
LAB_0002f7c0:
  if (*(long *)(param_1 + 0x110) != 0) {
    _mz_stream_close();
    _mz_stream_delete(param_1 + 0x110);
  }
  if (*(long *)(param_1 + 0x128) != 0) {
    _mz_stream_mem_close();
    _mz_stream_mem_delete(param_1 + 0x128);
  }
  if (*(long *)(param_1 + 0x130) != 0) {
    _mz_stream_mem_close();
    _mz_stream_mem_delete(param_1 + 0x130);
  }
  if (*(void **)(param_1 + 400) != (void *)0x0) {
    _free(*(void **)(param_1 + 400));
    *(undefined8 *)(param_1 + 400) = 0;
  }
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  return uVar4;
}


