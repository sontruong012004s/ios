/* Address: 0002b2fc | FUN_0002b2fc */

undefined8 FUN_0002b2fc(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  while( true ) {
    if (*(int *)(param_1 + 0x30) == 0) {
      iVar1 = _mz_stream_write(*(undefined8 *)(param_1 + 8),param_1 + 0x80,
                               *(undefined4 *)(param_1 + 0x8080));
      if (iVar1 != *(int *)(param_1 + 0x8080)) {
        return 0xffffff8c;
      }
      *(undefined4 *)(param_1 + 0x30) = 0x7fff;
      *(long *)(param_1 + 0x28) = param_1 + 0x80;
      *(undefined4 *)(param_1 + 0x8080) = 0;
    }
    uVar3 = *(undefined8 *)(param_1 + 0x38);
    iVar1 = _deflate((z_streamp)(param_1 + 0x10),param_2);
    iVar2 = (int)*(undefined8 *)(param_1 + 0x38) - (int)uVar3;
    *(int *)(param_1 + 0x8080) = *(int *)(param_1 + 0x8080) + iVar2;
    *(long *)(param_1 + 0x8090) = *(long *)(param_1 + 0x8090) + (long)iVar2;
    if (iVar1 != 0) break;
    if ((param_2 != 4) && (*(int *)(param_1 + 0x18) == 0)) {
      return 0;
    }
  }
  if (iVar1 == 1) {
    return 0;
  }
  *(int *)(param_1 + 0x80ac) = iVar1;
  return 0xfffffffd;
}


