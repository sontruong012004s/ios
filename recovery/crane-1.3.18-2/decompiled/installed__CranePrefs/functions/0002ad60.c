/* Address: 0002ad60 | _mz_stream_wzaes_write */

ulong _mz_stream_wzaes_write(long param_1,void *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  
  if (param_3 < 0) {
    uVar5 = 0xffffff9a;
  }
  else {
    uVar5 = 0;
    iVar6 = 0xffff;
    do {
      iVar3 = param_3 - (int)uVar5;
      if (iVar3 <= iVar6) {
        iVar6 = iVar3;
      }
      _memcpy((void *)(param_1 + 0x1a),param_2,(long)iVar6);
      FUN_0002ac94(param_1,param_1 + 0x1a,iVar6);
      _mz_crypt_hmac_update(*(undefined8 *)(param_1 + 0x10068),param_1 + 0x1a,iVar6);
      uVar4 = _mz_stream_write(*(undefined8 *)(param_1 + 8),param_1 + 0x1a,iVar6);
      iVar3 = (int)uVar4;
      if (iVar3 < 0) {
        return uVar4;
      }
      param_2 = (void *)((long)param_2 + (long)iVar6);
      uVar1 = iVar3 + (int)uVar5;
      uVar5 = (ulong)uVar1;
      bVar2 = false;
      if (iVar3 != 0) {
        bVar2 = (int)(uVar1 - param_3) < 0;
      }
    } while (bVar2 != (iVar3 != 0 && SBORROW4(uVar1,param_3)));
    *(ulong *)(param_1 + 0x10030) = *(long *)(param_1 + 0x10030) + uVar5;
  }
  return uVar5;
}


