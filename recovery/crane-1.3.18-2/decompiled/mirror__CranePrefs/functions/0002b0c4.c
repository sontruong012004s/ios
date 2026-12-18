/* Address: 0002b0c4 | _mz_stream_zlib_open */

undefined4 _mz_stream_zlib_open(long param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x8090) = 0;
  *(undefined8 *)(param_1 + 0x8088) = 0;
  if ((param_3 >> 1 & 1) == 0) {
    if ((param_3 & 1) == 0) {
      iVar1 = *(int *)(param_1 + 0x80ac);
      goto joined_r0x0002b17c;
    }
    *(long *)(param_1 + 0x10) = param_1 + 0x80;
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar1 = _inflateInit2_((z_streamp)(param_1 + 0x10),*(int *)(param_1 + 0x80a4),"1.2.11",0x70);
  }
  else {
    *(long *)(param_1 + 0x28) = param_1 + 0x80;
    *(undefined4 *)(param_1 + 0x30) = 0x7fff;
    iVar1 = _deflateInit2_((z_streamp)(param_1 + 0x10),(int)*(char *)(param_1 + 0x80a2),8,
                           *(int *)(param_1 + 0x80a4),8,0,"1.2.11",0x70);
  }
  *(int *)(param_1 + 0x80ac) = iVar1;
joined_r0x0002b17c:
  if (iVar1 == 0) {
    *(undefined *)(param_1 + 0x80a0) = 1;
    *(uint *)(param_1 + 0x80a8) = param_3;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffff91;
  }
  return uVar2;
}


