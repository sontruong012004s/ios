/* Address: 000267b4 | _zipOpen2 */

long _zipOpen2(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uStack_38;
  
  if ((uint)param_2 < 3) {
    uVar3 = *(undefined4 *)(&DAT_0003dde0 + (param_2 & 0xffffffff) * 4);
  }
  else {
    uVar3 = 2;
  }
  uStack_38 = 0;
  if (param_4 == (undefined8 *)0x0) {
    lVar2 = _mz_stream_os_create(&uStack_38);
    if (lVar2 == 0) {
      return 0;
    }
  }
  else {
    lVar2 = _mz_stream_create(&uStack_38,*param_4);
    if (lVar2 == 0) {
      return 0;
    }
  }
  iVar1 = _mz_stream_open(uStack_38,param_1,uVar3);
  if ((iVar1 != 0) || (lVar2 = _zipOpen_MZ(uStack_38,param_2,param_3), lVar2 == 0)) {
    _mz_stream_delete(&uStack_38);
    lVar2 = 0;
  }
  return lVar2;
}


