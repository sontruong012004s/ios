/* Address: 0002b1a8 | _mz_stream_zlib_read */

ulong _mz_stream_zlib_read(long param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  uVar9 = 0;
  *(undefined8 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x30) = param_3;
  uVar1 = *(uint *)(param_1 + 0x18);
  iVar6 = 0x7fff;
  do {
    uVar8 = (ulong)uVar1;
    if (uVar1 == 0) {
      iVar7 = iVar6;
      if ((0 < *(long *)(param_1 + 0x8098)) &&
         (lVar4 = *(long *)(param_1 + 0x8098) - *(long *)(param_1 + 0x8088), iVar7 = (int)lVar4,
         iVar6 <= lVar4)) {
        iVar7 = iVar6;
      }
      uVar8 = _mz_stream_read(*(undefined8 *)(param_1 + 8),param_1 + 0x80,iVar7);
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      *(long *)(param_1 + 0x10) = param_1 + 0x80;
      *(int *)(param_1 + 0x18) = (int)uVar8;
      iVar6 = iVar7;
    }
    uVar10 = *(undefined8 *)(param_1 + 0x38);
    uVar2 = _inflate((z_streamp)(param_1 + 0x10),2);
    uVar3 = (ulong)uVar2;
    if ((-1 < (int)uVar2) && (*(long *)(param_1 + 0x40) != 0)) {
      uVar3 = 0xfffffffd;
LAB_0002b290:
      *(int *)(param_1 + 0x80ac) = (int)uVar3;
      return uVar3;
    }
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar5 = (int)*(undefined8 *)(param_1 + 0x38) - (int)uVar10;
    uVar9 = uVar9 + uVar5;
    *(ulong *)(param_1 + 0x8088) = *(long *)(param_1 + 0x8088) + (ulong)((int)uVar8 - uVar1);
    *(ulong *)(param_1 + 0x8090) = *(long *)(param_1 + 0x8090) + (ulong)uVar5;
    if (uVar2 != 0) {
      if (uVar2 != 1) goto LAB_0002b290;
      goto LAB_0002b27c;
    }
    if (*(int *)(param_1 + 0x30) == 0) {
LAB_0002b27c:
      if (*(uint *)(param_1 + 0x80ac) != 0) {
        uVar9 = *(uint *)(param_1 + 0x80ac);
      }
      return (ulong)uVar9;
    }
  } while( true );
}


