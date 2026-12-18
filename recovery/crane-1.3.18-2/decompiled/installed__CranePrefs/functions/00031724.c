/* Address: 00031724 | _mz_zip_entry_write_close */

undefined8 _mz_zip_entry_write_close(long param_1,ulong param_2,long param_3,long param_4)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined4 uVar6;
  char local_49;
  undefined8 local_48;
  long local_40;
  long local_38;
  
  local_48 = 0;
  local_49 = '\0';
  if ((param_1 == 0) || (*(char *)(param_1 + 0x175) == '\0')) {
    return 0xffffff9a;
  }
  local_40 = param_4;
  local_38 = param_3;
  _mz_stream_close(*(undefined8 *)(param_1 + 0x118));
  if (*(char *)(param_1 + 0x176) == '\0') {
    param_2 = (ulong)*(uint *)(param_1 + 0x178);
  }
  if (param_3 < 0) {
    _mz_stream_get_prop_int64(*(undefined8 *)(param_1 + 0x118),3,&local_38);
  }
  if (param_4 < 0) {
    _mz_stream_get_prop_int64(*(undefined8 *)(param_1 + 0x118),1,&local_40);
  }
  uVar1 = *(ushort *)(param_1 + 4);
  uVar6 = (undefined4)param_2;
  if ((uVar1 & 1) == 0) {
    FUN_00031994(param_1,1,&local_49);
  }
  else {
    _mz_stream_set_base(*(undefined8 *)(param_1 + 0x120),*(undefined8 *)(param_1 + 0x100));
    uVar2 = _mz_stream_close(*(undefined8 *)(param_1 + 0x120));
    _mz_stream_get_prop_int64(*(undefined8 *)(param_1 + 0x120),3,&local_38);
    FUN_00031994(param_1,1,&local_49);
    if ((int)uVar2 != 0) {
      *(undefined4 *)(param_1 + 0x20) = uVar6;
      *(long *)(param_1 + 0x28) = local_38;
      *(long *)(param_1 + 0x30) = local_40;
      goto LAB_000318fc;
    }
    uVar1 = *(ushort *)(param_1 + 4);
  }
  if ((uVar1 >> 3 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x20) = uVar6;
    *(long *)(param_1 + 0x28) = local_38;
    *(long *)(param_1 + 0x30) = local_40;
  }
  else {
    lVar5 = local_40;
    if ((uVar1 >> 0xd & 1) != 0) {
      param_2 = 0;
      lVar5 = 0;
    }
    uVar2 = FUN_00031a80(*(undefined8 *)(param_1 + 0x100),local_49,param_2,local_38,lVar5);
    *(undefined4 *)(param_1 + 0x20) = uVar6;
    *(long *)(param_1 + 0x28) = local_38;
    *(long *)(param_1 + 0x30) = local_40;
    if ((int)uVar2 != 0) goto LAB_000318fc;
  }
  uVar2 = FUN_00030a48(*(undefined8 *)(param_1 + 0x110),0,param_1);
  if ((int)uVar2 == 0) {
    if ((*(ushort *)(param_1 + 4) & 0x2008) == 0) {
      uVar3 = _mz_stream_tell(*(undefined8 *)(param_1 + 0x100));
      _mz_stream_get_prop_int64(*(undefined8 *)(param_1 + 0x100),8,&local_48);
      uVar2 = _mz_zip_entry_seek_local_header(param_1);
      if (((((int)uVar2 == 0) &&
           (uVar2 = _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),0xe,1), (int)uVar2 == 0)) &&
          (uVar2 = FUN_00031b34(*(undefined8 *)(param_1 + 0x100),local_49,0,param_1),
          (int)uVar2 == 0)) && (local_49 != '\0')) {
        uVar4 = (ulong)*(ushort *)(param_1 + 0x38);
        if (uVar4 == 0) {
          uVar4 = _strlen(*(char **)(param_1 + 0x58));
        }
        uVar2 = _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),uVar4 + 8,1);
        if (((int)uVar2 == 0) &&
           (uVar2 = _mz_stream_write_uint64
                              (*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x30)),
           (int)uVar2 == 0)) {
          uVar2 = _mz_stream_write_uint64
                            (*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x28));
        }
      }
      _mz_stream_set_prop_int64(*(undefined8 *)(param_1 + 0x100),8,local_48);
      _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),uVar3,0);
    }
    else {
      uVar2 = 0;
    }
  }
LAB_000318fc:
  *(long *)(param_1 + 0x180) = *(long *)(param_1 + 0x180) + 1;
  FUN_000316dc(param_1);
  return uVar2;
}


