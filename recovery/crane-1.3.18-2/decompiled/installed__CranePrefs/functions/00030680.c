/* Address: 00030680 | _mz_zip_entry_write_open */

undefined8
_mz_zip_entry_write_open
          (undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
          long param_5)

{
  int iVar1;
  ushort extraout_var;
  undefined8 uVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ushort uVar6;
  uint uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_a0;
  undefined auStack_98 [56];
  
  local_a0 = 0;
  if (param_1 == (undefined8 *)0x0) {
    return 0xffffff9a;
  }
  if (param_2 == (undefined8 *)0x0) {
    return 0xffffff9a;
  }
  if (param_2[0xb] == 0) {
    return 0xffffff9a;
  }
  if ((*(char *)((long)param_1 + 0x175) != '\0') &&
     (uVar2 = _mz_zip_entry_close_raw(param_1,0xffffffffffffffff,0), (int)uVar2 != 0)) {
    return uVar2;
  }
  uVar9 = param_2[1];
  uVar2 = *param_2;
  uVar5 = param_2[3];
  uVar4 = param_2[2];
  uVar10 = param_2[4];
  uVar12 = param_2[7];
  uVar11 = param_2[6];
  param_1[5] = param_2[5];
  param_1[4] = uVar10;
  param_1[7] = uVar12;
  param_1[6] = uVar11;
  param_1[1] = uVar9;
  *param_1 = uVar2;
  param_1[3] = uVar5;
  param_1[2] = uVar4;
  uVar9 = param_2[9];
  uVar2 = param_2[8];
  uVar5 = param_2[0xb];
  uVar4 = param_2[10];
  uVar10 = param_2[0xc];
  uVar12 = param_2[0xf];
  uVar11 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar10;
  param_1[0xf] = uVar12;
  param_1[0xe] = uVar11;
  param_1[9] = uVar9;
  param_1[8] = uVar2;
  param_1[0xb] = uVar5;
  param_1[10] = uVar4;
  _mz_stream_seek(param_1[0x25],0,0);
  _mz_stream_write(param_1[0x25],param_2,0x80);
  uVar2 = _mz_stream_tell(param_1[0x25]);
  pcVar8 = (char *)param_2[0xb];
  if (pcVar8 != (char *)0x0) {
    uVar9 = param_1[0x25];
    sVar3 = _strlen(pcVar8);
    _mz_stream_write(uVar9,pcVar8,sVar3);
  }
  _mz_stream_write_uint8(param_1[0x25],0);
  uVar9 = _mz_stream_tell(param_1[0x25]);
  if (param_2[0xc] != 0) {
    _mz_stream_write(param_1[0x25],param_2[0xc],*(undefined2 *)((long)param_2 + 0x3a));
  }
  _mz_stream_write_uint8(param_1[0x25],0);
  uVar4 = _mz_stream_tell(param_1[0x25]);
  if (param_2[0xd] != 0) {
    _mz_stream_write(param_1[0x25],param_2[0xd],*(undefined2 *)((long)param_2 + 0x3c));
  }
  _mz_stream_write_uint8(param_1[0x25],0);
  uVar5 = _mz_stream_tell(param_1[0x25]);
  pcVar8 = (char *)param_2[0xe];
  if (pcVar8 != (char *)0x0) {
    uVar10 = param_1[0x25];
    sVar3 = _strlen(pcVar8);
    _mz_stream_write(uVar10,pcVar8,sVar3);
  }
  _mz_stream_write_uint8(param_1[0x25],0);
  _mz_stream_mem_get_buffer_at(param_1[0x25],uVar2,param_1 + 0xb);
  _mz_stream_mem_get_buffer_at(param_1[0x25],uVar9,param_1 + 0xc);
  _mz_stream_mem_get_buffer_at(param_1[0x25],uVar4,param_1 + 0xd);
  _mz_stream_mem_get_buffer_at(param_1[0x25],uVar5,param_1 + 0xe);
  uVar7 = (uint)param_3;
  if (*(short *)((long)param_1 + 6) == 8) {
    if ((uVar7 & 0xfffffffe) == 8) {
      *(ushort *)((long)param_1 + 4) = *(ushort *)((long)param_1 + 4) | 2;
    }
    if (uVar7 == 2) {
      uVar6 = 4;
    }
    else {
      if (uVar7 != 1) goto LAB_00030884;
      uVar6 = 6;
    }
    *(ushort *)((long)param_1 + 4) = *(ushort *)((long)param_1 + 4) | uVar6;
  }
LAB_00030884:
  iVar1 = _mz_zip_attrib_is_dir(*(undefined4 *)((long)param_1 + 0x54),*(undefined2 *)param_1);
  if (iVar1 != 0) {
    if (*(char *)((long)param_1 + 0x13d) != '\0') {
      *(ushort *)((long)param_1 + 4) = *(ushort *)((long)param_1 + 4) | 8;
    }
    if (param_5 != 0) {
      *(ushort *)((long)param_1 + 4) = *(ushort *)((long)param_1 + 4) | 1;
    }
  }
  _mz_stream_get_prop_int64(param_1[0x20],8,&local_a0);
  *(int *)(param_1 + 8) = (int)local_a0;
  uVar2 = _mz_stream_tell(param_1[0x20]);
  param_1[9] = uVar2;
  if ((*(ushort *)((long)param_1 + 4) & 1) != 0) {
    _mz_zip_time_t_to_tm(param_1[1],auStack_98);
    _mz_zip_tm_to_dosdate(auStack_98);
    uVar6 = extraout_var;
    if ((*(ushort *)((long)param_1 + 4) >> 3 & 1) == 0) {
      uVar6 = (ushort)((uint)*(undefined4 *)(param_1 + 4) >> 8) & 0xff00 |
              (ushort)(byte)((uint)*(undefined4 *)(param_1 + 4) >> 0x18);
    }
    *(ushort *)((long)param_1 + 0x7e) = uVar6;
    if ((*(short *)((long)param_1 + 0x7a) != 0) && (*(char *)((long)param_1 + 0x7c) == '\0')) {
      *(undefined *)((long)param_1 + 0x7c) = 3;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  if ((uVar7 == 0) || (iVar1 == 0)) {
    *(undefined2 *)((long)param_1 + 6) = 0;
  }
  uVar2 = FUN_00030a48(param_1[0x20],1,param_1);
  if ((int)uVar2 == 0) {
    uVar2 = FUN_0003042c(param_1,param_4,param_3,param_5);
  }
  return uVar2;
}


