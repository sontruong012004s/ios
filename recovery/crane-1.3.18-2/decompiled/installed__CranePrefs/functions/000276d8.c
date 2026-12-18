/* Address: 000276d8 | _unzSeek64 */

undefined8 _unzSeek64(long param_1,long param_2,int param_3)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 local_40;
  long local_38;
  
  local_40 = 0;
  local_38 = 0;
  if (param_1 != 0) {
    uVar1 = _mz_zip_entry_get_info(*(undefined8 *)(param_1 + 8),&local_38);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (*(short *)(local_38 + 6) != 0) {
      return 0xffffffff;
    }
    if (param_3 != 0) {
      if (param_3 == 2) {
        plVar2 = (long *)(local_38 + 0x28);
      }
      else {
        if (param_3 != 1) {
          return 0xffffff9a;
        }
        plVar2 = (long *)(param_1 + 0x20);
      }
      param_2 = *plVar2 + param_2;
    }
    if (param_2 <= *(long *)(local_38 + 0x28)) {
      uVar1 = _mz_zip_get_stream(*(undefined8 *)(param_1 + 8),&local_40);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      uVar1 = _mz_stream_seek(local_40,*(long *)(param_1 + 0x18) + param_2,0);
      if ((int)uVar1 == 0) {
        *(long *)(param_1 + 0x20) = param_2;
        return uVar1;
      }
      return uVar1;
    }
  }
  return 0xffffff9a;
}


