/* Address: 0002af60 | _mz_stream_wzaes_get_prop_int64 */

undefined8 _mz_stream_wzaes_get_prop_int64(long param_1,int param_2,long *param_3)

{
  long lVar1;
  
  if (param_2 < 3) {
    if (param_2 == 1) {
      lVar1 = *(long *)(param_1 + 0x10020);
    }
    else {
      if (param_2 != 2) {
        return 0xffffff95;
      }
      lVar1 = *(long *)(param_1 + 0x10028);
    }
  }
  else if (param_2 == 3) {
    lVar1 = *(long *)(param_1 + 0x10030);
  }
  else if (param_2 == 5) {
    lVar1 = ((ulong)*(ushort *)(param_1 + 0x10038) & 3) * 4 + 6;
  }
  else {
    if (param_2 != 6) {
      return 0xffffff95;
    }
    lVar1 = 10;
  }
  *param_3 = lVar1;
  return 0;
}


