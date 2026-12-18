/* Address: 0002fb68 | _mz_zip_entry_seek_local_header */

undefined8 _mz_zip_entry_seek_local_header(long param_1)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  long local_28;
  
  local_28 = 0;
  iVar7 = *(int *)(param_1 + 0x40);
  if ((iVar7 == *(int *)(param_1 + 0x140)) &&
     ((_mz_stream_get_prop_int64(*(undefined8 *)(param_1 + 0x100),7,&local_28), local_28 == 0 ||
      ((*(byte *)(param_1 + 0x138) >> 1 & 1) == 0)))) {
    iVar7 = -1;
  }
  _mz_stream_set_prop_int64(*(undefined8 *)(param_1 + 0x100),8,iVar7);
  uVar4 = *(ulong *)(param_1 + 0x148);
  uVar5 = *(ulong *)(param_1 + 0x48);
  uVar6 = uVar4 ^ 0x7fffffffffffffff;
  bVar1 = 0 < (long)uVar4;
  bVar2 = false;
  if (bVar1) {
    bVar2 = (long)(uVar5 - uVar6) < 0;
  }
  if ((bVar1 && uVar5 != uVar6) && bVar2 == (bVar1 && SBORROW8(uVar5,uVar6))) {
    uVar3 = 0xffffff99;
  }
  else {
    uVar3 = _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),uVar5 + uVar4,0);
  }
  return uVar3;
}


