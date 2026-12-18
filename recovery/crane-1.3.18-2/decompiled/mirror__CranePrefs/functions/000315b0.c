/* Address: 000315b0 | FUN_000315b0 */

void FUN_000315b0(undefined8 param_1,int param_2,uint *param_3,ulong *param_4,ulong *param_5)

{
  int iVar1;
  int iVar2;
  ulong local_50;
  uint local_44;
  
  local_44 = 0;
  local_50 = 0;
  iVar1 = _mz_stream_read_uint32(param_1,&local_44);
  if (local_44 != 0x8074b50) {
    iVar1 = -0x67;
  }
  if (iVar1 != 0) {
    return;
  }
  iVar1 = _mz_stream_read_uint32(param_1,&local_44);
  if ((param_3 == (uint *)0x0) || (iVar1 != 0)) {
    if (iVar1 != 0) {
      return;
    }
  }
  else {
    *param_3 = local_44;
  }
  if (param_2 == 0) {
    iVar1 = _mz_stream_read_uint32(param_1,&local_44);
    local_50 = (ulong)local_44;
  }
  else {
    iVar2 = _mz_stream_read_int64(param_1,&local_50);
    iVar1 = -0x67;
    if (-1 < (long)local_50) {
      iVar1 = iVar2;
    }
  }
  if ((param_4 == (ulong *)0x0) || (iVar1 != 0)) {
    if (iVar1 != 0) {
      return;
    }
  }
  else {
    *param_4 = local_50;
  }
  if (param_2 == 0) {
    iVar1 = _mz_stream_read_uint32(param_1,&local_44);
    local_50 = (ulong)local_44;
  }
  else {
    iVar2 = _mz_stream_read_int64(param_1,&local_50);
    iVar1 = -0x67;
    if (-1 < (long)local_50) {
      iVar1 = iVar2;
    }
  }
  if ((param_5 != (ulong *)0x0) && (iVar1 == 0)) {
    *param_5 = local_50;
  }
  return;
}


