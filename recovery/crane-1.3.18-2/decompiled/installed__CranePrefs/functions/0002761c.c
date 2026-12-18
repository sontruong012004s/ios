/* Address: 0002761c | _unzGetLocalExtrafield */

undefined8 _unzGetLocalExtrafield(long param_1,void *param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long local_28;
  
  local_28 = 0;
  uVar2 = 0xffffff9a;
  if ((((param_1 != 0) && (param_2 != (void *)0x0)) && (param_3 < 0x7fffffff)) &&
     (uVar2 = _mz_zip_entry_get_local_info(*(undefined8 *)(param_1 + 8),&local_28), (int)uVar2 == 0)
     ) {
    uVar1 = (uint)*(ushort *)(local_28 + 0x3a);
    if (param_3 <= *(ushort *)(local_28 + 0x3a)) {
      uVar1 = param_3;
    }
    _memcpy(param_2,*(void **)(local_28 + 0x60),(ulong)uVar1);
    uVar2 = 0;
  }
  return uVar2;
}


