/* Address: 00031b34 | FUN_00031b34 */

void FUN_00031b34(undefined8 param_1,uint param_2,uint param_3,long param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    uVar2 = *(undefined4 *)(param_4 + 0x20);
  }
  else {
    uVar2 = 0;
  }
  iVar1 = _mz_stream_write_uint32(param_1,uVar2);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      uVar2 = *(undefined4 *)(param_4 + 0x28);
    }
    else {
      uVar2 = 0xffffffff;
    }
    iVar1 = _mz_stream_write_uint32(param_1,uVar2);
    if (iVar1 == 0) {
      iVar1 = -(uint)(param_3 == 0);
      if ((param_3 | param_2) == 0) {
        iVar1 = *(int *)(param_4 + 0x30);
      }
      _mz_stream_write_uint32(param_1,iVar1);
      return;
    }
  }
  return;
}


