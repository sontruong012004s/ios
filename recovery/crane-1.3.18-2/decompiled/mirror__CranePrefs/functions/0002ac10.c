/* Address: 0002ac10 | _mz_stream_wzaes_read */

ulong _mz_stream_wzaes_read(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  lVar3 = (*(long *)(param_1 + 0x10028) - *(long *)(param_1 + 0x10020)) + -10;
  iVar1 = (int)lVar3;
  if (param_3 <= lVar3) {
    iVar1 = param_3;
  }
  uVar2 = _mz_stream_read(*(undefined8 *)(param_1 + 8),param_2,iVar1);
  if (0 < (int)uVar2) {
    _mz_crypt_hmac_update(*(undefined8 *)(param_1 + 0x10068),param_2,uVar2);
    FUN_0002ac94(param_1,param_2,uVar2);
    *(ulong *)(param_1 + 0x10020) = *(long *)(param_1 + 0x10020) + (uVar2 & 0xffffffff);
  }
  return uVar2;
}


