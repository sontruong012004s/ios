/* Address: 0002eb20 | _mz_zip_open */

ulong _mz_zip_open(long param_1,undefined8 param_2,uint param_3)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  undefined4 uVar18;
  ulong uVar19;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  uint local_124;
  ulong local_120;
  ulong local_118;
  ulong local_110;
  ulong local_108;
  ulong local_100;
  ulong local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulong uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  if (param_1 == 0) {
    return 0xffffff9a;
  }
  *(undefined8 *)(param_1 + 0x100) = param_2;
  _mz_stream_mem_create(param_1 + 0x110);
  if ((param_3 >> 1 & 1) != 0) {
    _mz_stream_mem_open(*(undefined8 *)(param_1 + 0x110),0,8);
    param_2 = *(undefined8 *)(param_1 + 0x110);
  }
  *(undefined8 *)(param_1 + 0x108) = param_2;
  if ((param_3 & 5) == 0) goto LAB_0002f0e0;
  if ((param_3 >> 3 & 1) != 0) goto LAB_0002f030;
  local_100 = 0;
  local_f8 = 0;
  local_120 = local_120 & 0xffffffffffff0000;
  local_118 = local_118 & 0xffffffff00000000;
  local_108 = 0;
  local_124 = local_124 & 0xffff0000;
  uVar13 = *(undefined8 *)(param_1 + 0x100);
  local_f0 = CONCAT44(local_f0._4_4_,0x6054b50);
  uVar7 = _mz_stream_seek(uVar13,0,2);
  if ((int)uVar7 == 0) {
    lVar8 = _mz_stream_tell(uVar13);
    if (0xfffff < lVar8) {
      lVar8 = 0x100000;
    }
    uVar7 = _mz_stream_find_reverse(uVar13,&local_f0,4,lVar8,&local_100);
    if ((int)uVar7 == 0) {
      uVar6 = _mz_stream_read_uint32(*(undefined8 *)(param_1 + 0x100),&local_118);
      if ((uVar6 == 0) &&
         (uVar6 = _mz_stream_read_uint16(*(undefined8 *)(param_1 + 0x100),&local_120), uVar6 == 0))
      {
        uVar6 = _mz_stream_read_uint16(*(undefined8 *)(param_1 + 0x100),&local_120);
        *(uint *)(param_1 + 0x140) = (uint)(ushort)local_120;
        if (uVar6 != 0) goto LAB_0002ef54;
        uVar6 = _mz_stream_read_uint16(*(undefined8 *)(param_1 + 0x100),&local_120);
        uVar7 = local_120 & 0xffff;
        *(ulong *)(param_1 + 0x180) = uVar7;
        uVar19 = uVar7;
        if (uVar6 == 0) {
          uVar6 = _mz_stream_read_uint16(*(undefined8 *)(param_1 + 0x100),&local_120);
          uVar7 = *(ulong *)(param_1 + 0x180);
          uVar19 = local_120 & 0xffff;
        }
      }
      else {
        *(uint *)(param_1 + 0x140) = (uint)(ushort)local_120;
LAB_0002ef54:
        uVar7 = (ulong)(ushort)local_120;
        *(ulong *)(param_1 + 0x180) = uVar7;
        uVar19 = uVar7;
      }
      puVar15 = (ulong *)(param_1 + 0x180);
      if (uVar7 != uVar19) {
        uVar6 = 0xffffff99;
      }
      uVar7 = (ulong)uVar6;
      if ((uVar6 == 0) &&
         (uVar7 = _mz_stream_read_uint32(*(undefined8 *)(param_1 + 0x100),&local_118),
         (int)uVar7 == 0)) {
        *(ulong *)(param_1 + 0x168) = local_118 & 0xffffffff;
        uVar7 = _mz_stream_read_uint32(*(undefined8 *)(param_1 + 0x100),&local_118);
        if ((int)uVar7 == 0) {
          *(ulong *)(param_1 + 0x160) = local_118 & 0xffffffff;
          uVar7 = _mz_stream_read_uint16(*(undefined8 *)(param_1 + 0x100),&local_124);
          if ((int)uVar7 == 0) {
            uVar16 = (ulong)(ushort)local_124;
            if ((ushort)local_124 == 0) goto LAB_0002f184;
            pvVar10 = _malloc(uVar16 + 1);
            *(void **)(param_1 + 400) = pvVar10;
            if (pvVar10 != (void *)0x0) {
              uVar6 = _mz_stream_read(*(undefined8 *)(param_1 + 0x100),pvVar10,uVar16);
              *(undefined *)
               (*(long *)(param_1 + 400) + (ulong)(uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU))) = 0;
            }
          }
          else {
LAB_0002f184:
            if ((int)uVar7 != 0) goto LAB_0002ebf0;
          }
          if (((int)uVar19 == 0xffff) || (lVar8 = *(long *)(param_1 + 0x160), lVar8 == 0xffffffff))
          {
            uVar13 = *(undefined8 *)(param_1 + 0x100);
            local_f0 = 0;
            local_110 = local_110 & 0xffffffff00000000;
            iVar4 = _mz_stream_seek(uVar13,local_100 - 0x14,0);
            if (iVar4 != 0) {
LAB_0002f1c8:
              uVar7 = 0xffffff99;
              if ((*puVar15 == 0xffff) ||
                 (((*puVar15 != uVar19 || (*(long *)(param_1 + 0x168) == 0xffff)) ||
                  (lVar8 = *(long *)(param_1 + 0x160), lVar8 == 0xffffffff)))) goto LAB_0002ebf0;
              goto LAB_0002f204;
            }
            iVar4 = _mz_stream_read_uint32(uVar13,&local_110);
            if ((((((int)local_110 != 0x7064b50) || (iVar4 != 0)) ||
                 (iVar4 = _mz_stream_read_uint32(uVar13,&local_110), iVar4 != 0)) ||
                ((iVar4 = _mz_stream_read_uint64(uVar13,&local_f0), iVar4 != 0 ||
                 (iVar4 = _mz_stream_read_uint32(uVar13,&local_110), iVar4 != 0)))) ||
               (iVar4 = _mz_stream_seek(uVar13,local_f0,0), iVar4 != 0)) goto LAB_0002f1c8;
            iVar4 = _mz_stream_read_uint32(uVar13,&local_110);
            uVar16 = local_f0;
            if (((int)local_110 != 0x6064b50) || (iVar4 != 0)) goto LAB_0002f1c8;
            local_100 = local_f0;
            uVar6 = _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),local_f0,0);
            if (((((uVar6 == 0) &&
                  (uVar6 = _mz_stream_read_uint32(*(undefined8 *)(param_1 + 0x100),&local_118),
                  uVar6 == 0)) &&
                 (uVar6 = _mz_stream_read_uint64(*(undefined8 *)(param_1 + 0x100),&local_108),
                 uVar6 == 0)) &&
                ((uVar6 = _mz_stream_read_uint16(*(undefined8 *)(param_1 + 0x100),param_1 + 0x188),
                 uVar6 == 0 &&
                 (uVar6 = _mz_stream_read_uint16(*(undefined8 *)(param_1 + 0x100),&local_120),
                 uVar6 == 0)))) &&
               ((uVar6 = _mz_stream_read_uint32(*(undefined8 *)(param_1 + 0x100),&local_118),
                uVar6 == 0 &&
                ((uVar6 = _mz_stream_read_uint32(*(undefined8 *)(param_1 + 0x100),param_1 + 0x140),
                 uVar6 == 0 &&
                 (uVar6 = _mz_stream_read_uint64(*(undefined8 *)(param_1 + 0x100),puVar15),
                 uVar6 == 0)))))) {
              uVar6 = _mz_stream_read_uint64(*(undefined8 *)(param_1 + 0x100),&local_f8);
            }
            if (*puVar15 != local_f8) {
              uVar6 = 0xffffff99;
            }
            uVar7 = (ulong)uVar6;
            if (uVar6 != 0) goto LAB_0002ebf0;
            uVar7 = _mz_stream_read_int64(*(undefined8 *)(param_1 + 0x100),param_1 + 0x168);
            if (-1 < *(long *)(param_1 + 0x168)) {
              if ((int)uVar7 != 0) goto LAB_0002ebf0;
              uVar7 = _mz_stream_read_int64(*(undefined8 *)(param_1 + 0x100),param_1 + 0x160);
              lVar8 = *(long *)(param_1 + 0x160);
              if (lVar8 < 0) goto LAB_0002f46c;
              if ((int)uVar7 != 0) goto LAB_0002ebf0;
              bVar3 = uVar16 != 0;
              goto LAB_0002f208;
            }
LAB_0002f46c:
            uVar7 = 0xffffff99;
          }
          else {
LAB_0002f204:
            bVar3 = false;
LAB_0002f208:
            uVar7 = _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),lVar8,0);
            if ((int)uVar7 == 0) {
              piVar1 = (int *)(param_1 + 0x170);
              uVar7 = _mz_stream_read_uint32(*(undefined8 *)(param_1 + 0x100),piVar1);
              if ((int)uVar7 == 0) {
                if (*piVar1 == 0x2014b50) {
                  lVar8 = *(long *)(param_1 + 0x160);
                }
                else {
                  if ((bool)(0xffffffff < (long)local_100 & (bVar3 ^ 1U))) goto LAB_0002f46c;
                  uVar7 = _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),
                                          local_100 - *(long *)(param_1 + 0x168),0);
                  if (((int)uVar7 != 0) ||
                     (uVar7 = _mz_stream_read_uint32(*(undefined8 *)(param_1 + 0x100),piVar1),
                     (int)uVar7 != 0)) goto LAB_0002ebf0;
                  lVar14 = *(long *)(param_1 + 0x160);
                  lVar8 = lVar14;
                  if (*piVar1 == 0x2014b50) {
                    lVar8 = local_100 - *(long *)(param_1 + 0x168);
                    *(long *)(param_1 + 0x160) = lVar8;
                    *(long *)(param_1 + 0x148) = lVar8 - lVar14;
                  }
                }
                if (lVar8 <= (long)local_100) {
                  if (local_100 < (ulong)(*(long *)(param_1 + 0x168) + lVar8)) {
                    *(ulong *)(param_1 + 0x168) = local_100 - lVar8;
                  }
                  goto LAB_0002f030;
                }
                goto LAB_0002f46c;
              }
            }
          }
        }
      }
    }
  }
LAB_0002ebf0:
  if (*(char *)(param_1 + 0x13c) == '\0') {
LAB_0002f078:
    *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x160);
  }
  else {
    local_100 = 0;
    local_f8 = 0;
    local_110 = 0;
    local_108 = 0;
    local_120 = 0;
    local_118 = 0;
    local_124 = 0x8074b50;
    local_128 = 0x4034b50;
    local_130 = 0;
    uStack_12c = 0x2014b50;
    lVar14 = *(long *)(param_1 + 0x110);
    _mz_stream_set_prop_int64(*(undefined8 *)(param_1 + 0x100),8,0);
    lVar8 = _mz_stream_tell(*(undefined8 *)(param_1 + 0x100));
    if (lVar8 < 0) {
      _mz_stream_set_prop_int64(*(undefined8 *)(param_1 + 0x100),8,0xffffffffffffffff);
      _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),0,0);
    }
    iVar4 = _mz_stream_is_open(lVar14);
    if (iVar4 != 0) {
      iVar4 = _mz_stream_mem_open(lVar14,0,8);
      _mz_stream_mem_create(&local_f8);
      _mz_stream_mem_open(local_f8,0,8);
      if (iVar4 == 0) goto LAB_0002ecd4;
LAB_0002ecf0:
      _mz_stream_mem_delete(&local_f8);
      goto LAB_0002f078;
    }
    _mz_stream_mem_create(&local_f8);
    _mz_stream_mem_open(local_f8,0,8);
LAB_0002ecd4:
    iVar4 = _mz_stream_find(*(undefined8 *)(param_1 + 0x100),&local_128,4,0x7fffffffffffffff,
                            &local_108);
    if (iVar4 != 0) goto LAB_0002ecf0;
    uVar18 = 0;
    lVar17 = 0;
    uVar19 = 0;
    while( true ) {
      uVar13 = _mz_stream_tell(*(undefined8 *)(param_1 + 0x100));
      _mz_stream_get_prop_int64(*(undefined8 *)(param_1 + 0x100),8,&local_110);
      uStack_e8 = 0;
      local_f0 = 0;
      uStack_d8 = 0;
      uStack_e0 = 0;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      local_b0 = 0;
      uStack_98 = 0;
      uStack_a0 = 0;
      uStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      iVar4 = FUN_0002fc04(*(undefined8 *)(param_1 + 0x100),1,&local_f0,local_f8);
      if (iVar4 != 0) break;
      if ((long)local_110 < 0) {
        local_110 = 0;
      }
      local_b0 = CONCAT44(local_b0._4_4_,(int)local_110);
      uStack_a8 = uVar13;
      lVar9 = _mz_stream_tell(*(undefined8 *)(param_1 + 0x100));
      if ((long)uStack_c8 < 1) goto LAB_0002ed94;
      uVar13 = *(undefined8 *)(param_1 + 0x100);
      uVar11 = 1;
      uVar16 = uStack_c8;
      while( true ) {
        _mz_stream_seek(uVar13,uVar16,uVar11);
LAB_0002ed94:
        iVar5 = _mz_stream_find(*(undefined8 *)(param_1 + 0x100),&local_128,4,0x7fffffffffffffff,
                                &local_108);
        if (iVar5 == -0x6b) {
          _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),lVar9,0);
          iVar4 = _mz_stream_find(*(undefined8 *)(param_1 + 0x100),&uStack_12c,4,0x7fffffffffffffff,
                                  &local_108);
          if (iVar4 == -0x6b) {
            _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),0,2);
            local_108 = _mz_stream_tell(*(undefined8 *)(param_1 + 0x100));
          }
        }
        if (((local_f0._4_2_ >> 3 & 1) == 0) && (uVar16 = local_108, uStack_c8 != 0))
        goto LAB_0002eecc;
        iVar4 = _mz_stream_find_reverse
                          (*(undefined8 *)(param_1 + 0x100),&local_124,4,0x18,&local_100);
        if (iVar4 == 0) break;
        uVar16 = local_108;
        if ((iVar5 == -0x6b) || (uVar16 = uVar19, (local_f0._4_2_ >> 3 & 1) == 0))
        goto LAB_0002eecc;
        uVar16 = local_108 + 1;
        uVar13 = *(undefined8 *)(param_1 + 0x100);
        uVar11 = 0;
        local_108 = uVar16;
      }
      iVar4 = _mz_zip_extrafield_contains(local_90,uStack_b8._2_2_,1,0);
      if (iVar4 == 0) {
        uVar18 = 1;
      }
      iVar4 = FUN_000315b0(*(undefined8 *)(param_1 + 0x100),uVar18,&local_130,&local_118,&local_120)
      ;
      uVar16 = local_100;
      if (iVar4 == 0) {
        if ((int)local_d0 == 0) {
          local_d0 = CONCAT44(local_d0._4_4_,local_130);
        }
        if (uStack_c8 == 0) {
          uStack_c8 = local_118;
        }
        if (local_c0 == 0) {
          local_c0 = local_120;
        }
      }
LAB_0002eecc:
      local_118 = uVar16 - lVar9;
      bVar3 = 0xffffffff < (long)local_118;
      bVar2 = false;
      if (bVar3) {
        bVar2 = (long)(local_c0 - 0xfffffffe) < 0;
      }
      if (bVar3 && local_c0 == 0xfffffffe || bVar2 != (bVar3 && SBORROW8(local_c0,0xfffffffe))) {
        local_c0 = 0;
        uStack_c8 = local_118;
      }
      iVar4 = FUN_00030a48(lVar14,0,&local_f0);
      if (iVar4 == 0) {
        lVar17 = lVar17 + 1;
      }
      iVar4 = _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),local_108,0);
      if ((iVar5 == -0x6b) || (uVar19 = uVar16, iVar4 != 0)) break;
    }
    _mz_stream_mem_delete(&local_f8);
    if (lVar17 == 0) {
      if (iVar4 == 0) goto LAB_0002f030;
    }
    else {
      uVar13 = _mz_stream_tell(lVar14);
      _mz_stream_mem_set_buffer_limit(lVar14,uVar13);
      if (lVar14 != 0) {
        *(undefined8 *)(param_1 + 0x160) = 0;
        *(long *)(param_1 + 0x108) = lVar14;
        *(undefined8 *)(param_1 + 0x150) = 0;
      }
      *(long *)(param_1 + 0x180) = lVar17;
      *(uint *)(param_1 + 0x140) = (uint)(lVar8 >= 0);
LAB_0002f030:
      uVar7 = 0;
    }
    if (((param_3 >> 2 & 1) == 0) || ((int)uVar7 != 0)) goto LAB_0002f078;
    if (*(long *)(param_1 + 0x168) < 1) {
      uVar13 = *(undefined8 *)(param_1 + 0x100);
      if (*(int *)(param_1 + 0x170) == 0x6054b50) goto LAB_0002f09c;
      uVar11 = 0;
      uVar12 = 2;
LAB_0002f0b0:
      uVar7 = _mz_stream_seek(uVar13,uVar11,uVar12);
    }
    else {
      uVar7 = _mz_stream_seek(*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x160),0);
      if (((int)uVar7 == 0) &&
         (uVar7 = _mz_stream_copy(*(undefined8 *)(param_1 + 0x110),*(undefined8 *)(param_1 + 0x100),
                                  *(undefined4 *)(param_1 + 0x168)), (int)uVar7 == 0)) {
        uVar13 = *(undefined8 *)(param_1 + 0x100);
LAB_0002f09c:
        uVar11 = *(undefined8 *)(param_1 + 0x160);
        uVar12 = 0;
        goto LAB_0002f0b0;
      }
    }
    if (*(int *)(param_1 + 0x140) != 0) {
      _mz_stream_set_prop_int64(*(undefined8 *)(param_1 + 0x100),8,*(int *)(param_1 + 0x140) + -1);
    }
  }
  if ((int)uVar7 != 0) {
    _mz_zip_close(param_1);
    return uVar7;
  }
LAB_0002f0e0:
  _mz_stream_mem_create(param_1 + 0x128);
  _mz_stream_mem_open(*(undefined8 *)(param_1 + 0x128),0,8);
  _mz_stream_mem_create(param_1 + 0x130);
  _mz_stream_mem_open(*(undefined8 *)(param_1 + 0x130),0,8);
  *(uint *)(param_1 + 0x138) = param_3;
  return 0;
}


