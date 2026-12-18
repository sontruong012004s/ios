/* Address: 00029bfc | _mz_stream_pkcrypt_open */

void _mz_stream_pkcrypt_open(long param_1,char *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  long *plVar10;
  byte local_54 [10];
  byte local_4a;
  byte local_49;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00048360;
  plVar10 = (long *)(param_1 + 0x10018);
  *plVar10 = 0;
  plVar8 = (long *)(param_1 + 0x10028);
  *plVar8 = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  iVar5 = _mz_stream_is_open(*(undefined8 *)(param_1 + 8));
  if (iVar5 != 0) {
    uVar6 = 0xffffff91;
    goto LAB_00029e58;
  }
  if ((param_2 == (char *)0x0) && (param_2 = *(char **)(param_1 + 0x10040), param_2 == (char *)0x0))
  {
    uVar6 = 0xffffff9a;
    goto LAB_00029e58;
  }
  *(undefined8 *)(param_1 + 0x10030) = DAT_0003ddf0;
  *(undefined4 *)(param_1 + 0x10038) = 0x34567890;
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    FUN_00029e8c(param_1,cVar1);
    cVar1 = *param_2;
  }
  if ((param_3 >> 1 & 1) == 0) {
    if ((param_3 & 1) != 0) {
      iVar5 = _mz_stream_read(*(undefined8 *)(param_1 + 8),local_54,0xc);
      if (iVar5 != 0xc) {
        uVar6 = 0xffffff8d;
        goto LAB_00029e58;
      }
      lVar7 = 0;
      do {
        uVar2 = *(uint *)(param_1 + 0x10038) | 2;
        uVar2 = (uint)local_54[lVar7] ^ (uVar2 ^ 1) * uVar2 >> 8;
        bVar4 = (byte)uVar2;
        local_54[lVar7] = bVar4;
        FUN_00029e8c(param_1,uVar2 & 0xff);
        local_54[lVar7] = bVar4;
        lVar7 = lVar7 + 1;
      } while (lVar7 != 10);
      uVar2 = *(uint *)(param_1 + 0x10038) | 2;
      uVar2 = (uint)local_4a ^ (uVar2 ^ 1) * uVar2 >> 8;
      local_4a = (byte)uVar2;
      FUN_00029e8c(param_1,uVar2 & 0xff);
      uVar3 = *(uint *)(param_1 + 0x10038) | 2;
      uVar3 = (uVar3 ^ 1) * uVar3;
      uVar9 = (uint)local_49;
      uVar2 = uVar9 ^ uVar3 >> 8 & 0xff;
      local_49 = (byte)uVar2;
      FUN_00029e8c(param_1,uVar2);
      plVar8 = plVar10;
      if ((uVar9 != (uVar3 >> 8 & 0xff)) && (uVar2 != *(byte *)(param_1 + 0x1003d))) {
        uVar6 = 0xffffff94;
        goto LAB_00029e58;
      }
      goto LAB_00029e28;
    }
  }
  else {
    _mz_crypt_rand(local_54,10);
    lVar7 = 0;
    do {
      uVar2 = *(uint *)(param_1 + 0x10038) | 2;
      FUN_00029e8c(param_1,local_54[lVar7]);
      local_54[lVar7] = local_54[lVar7] ^ (byte)((uVar2 ^ 1) * uVar2 >> 8);
      lVar7 = lVar7 + 1;
    } while (lVar7 != 10);
    uVar2 = *(uint *)(param_1 + 0x10038) | 2;
    FUN_00029e8c(param_1,*(undefined *)(param_1 + 0x1003c));
    local_4a = *(byte *)(param_1 + 0x1003c) ^ (byte)((uVar2 ^ 1) * uVar2 >> 8);
    uVar2 = *(uint *)(param_1 + 0x10038) | 2;
    FUN_00029e8c(param_1,*(undefined *)(param_1 + 0x1003d));
    local_49 = *(byte *)(param_1 + 0x1003d) ^ (byte)((uVar2 ^ 1) * uVar2 >> 8);
    iVar5 = _mz_stream_write(*(undefined8 *)(param_1 + 8),local_54,0xc);
    if (iVar5 != 0xc) {
      uVar6 = 0xffffff8c;
      goto LAB_00029e58;
    }
LAB_00029e28:
    *plVar8 = *plVar8 + 0xc;
  }
  uVar6 = 0;
  *(undefined2 *)(param_1 + 0x14) = 1;
LAB_00029e58:
  if (*(long *)PTR____stack_chk_guard_00048360 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar6);
}


