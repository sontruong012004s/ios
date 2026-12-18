/* Address: 00026c68 | _unzOpen2 */

long _unzOpen2(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uStack_28;
  
  uStack_28 = 0;
  if (param_2 == (undefined8 *)0x0) {
    lVar2 = _mz_stream_os_create(&uStack_28);
    if (lVar2 == 0) {
      return 0;
    }
  }
  else {
    lVar2 = _mz_stream_create(&uStack_28,*param_2);
    if (lVar2 == 0) {
      return 0;
    }
  }
  iVar1 = _mz_stream_open(uStack_28,param_1,1);
  if ((iVar1 != 0) || (lVar2 = _unzOpen_MZ(uStack_28), lVar2 == 0)) {
    _mz_stream_delete(&uStack_28);
    lVar2 = 0;
  }
  return lVar2;
}


