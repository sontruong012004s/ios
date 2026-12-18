/* Address: 00030a48 | FUN_00030a48 */

ulong FUN_00030a48(undefined8 param_1,undefined8 param_2,undefined2 *param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  short sVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  char *pcVar13;
  size_t sVar14;
  size_t sVar15;
  short sVar16;
  undefined2 uVar17;
  int iVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined4 local_d0;
  uint local_c4;
  undefined8 local_b8;
  char local_ad;
  undefined4 local_ac;
  char acStack_a8 [64];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00048360;
  local_ac = 0;
  local_ad = '\0';
  local_b8 = 0;
  if (param_3 == (undefined2 *)0x0) {
    uVar12 = 0xffffff9a;
    goto LAB_00030ae4;
  }
  iVar18 = (int)param_2;
  if (iVar18 == 0) {
    bVar2 = false;
    bVar21 = false;
    bVar7 = true;
  }
  else {
    bVar7 = (param_3[2] & 0x2000) == 0;
    bVar2 = !bVar7;
    bVar21 = !bVar7;
  }
  uVar12 = FUN_00031994(param_3,param_2,&local_ad);
  if ((int)uVar12 != 0) goto LAB_00030ae4;
  if (local_ad == '\0') {
    uVar10 = 0;
    uVar11 = 0;
  }
  else {
    uVar11 = 0x10;
    if ((iVar18 == 0) && (uVar11 = 0x18, *(long *)(param_3 + 0x24) < 0xffffffff)) {
      uVar11 = 0x10;
    }
    uVar10 = uVar11 | 4;
  }
  if (param_3[0x1d] == 0) {
LAB_00030bec:
    if ((param_3[2] & 1) == 0) {
      bVar4 = false;
      local_d0 = 0;
    }
    else {
      bVar4 = false;
      if (param_3[0x3d] != 0) {
        uVar10 = uVar10 + 0xb;
      }
      local_d0 = 0;
      if (param_3[0x3d] != 0) {
        local_d0 = 7;
      }
    }
  }
  else {
    _mz_stream_mem_create(&local_b8);
    _mz_stream_mem_set_buffer(local_b8,*(undefined8 *)(param_3 + 0x30),param_3[0x1d]);
    bVar4 = false;
    do {
      iVar8 = _mz_stream_read_uint16(local_b8,(long)&local_ac + 2);
      if ((iVar8 != 0) || (iVar8 = _mz_stream_read_uint16(local_b8,&local_ac), iVar8 != 0)) break;
      if (local_ac._2_2_ == -0x66ff) {
        bVar4 = true;
      }
      iVar8 = (local_ac & 0xffff) + 4;
      if ((local_ac._2_2_ == 10 || local_ac._2_2_ == 1) || local_ac._2_2_ == 0xd) {
        iVar8 = 0;
      }
      uVar10 = iVar8 + uVar10;
      iVar8 = _mz_stream_seek(local_b8,(undefined2)local_ac,1);
    } while (iVar8 == 0);
    if (!bVar4) goto LAB_00030bec;
    local_d0 = 0;
    bVar4 = true;
  }
  if ((*(long *)(param_3 + 4) == 0) || (*(long *)(param_3 + 8) == 0)) {
LAB_00030c40:
    bVar5 = 0;
    sVar6 = 0;
  }
  else {
    bVar3 = bVar2;
    if (*(long *)(param_3 + 0xc) == 0) {
      bVar3 = true;
    }
    if (bVar3) goto LAB_00030c40;
    uVar10 = uVar10 + 0x24;
    sVar6 = 0x20;
    bVar5 = 1;
  }
  pcVar13 = *(char **)(param_3 + 0x38);
  if ((pcVar13 == (char *)0x0) || (*pcVar13 == '\0')) {
    local_c4 = 0;
    sVar14 = 0;
  }
  else {
    sVar14 = _strlen(pcVar13);
    local_c4 = (int)sVar14 + 0xc;
    uVar10 = uVar10 + (int)sVar14 + 0x10;
  }
  if (iVar18 == 0) {
    uVar12 = _mz_stream_write_uint32(param_1,0x2014b50);
    if ((int)uVar12 == 0) {
      uVar12 = _mz_stream_write_uint16(param_1,*param_3);
      goto LAB_00030c90;
    }
  }
  else {
    uVar12 = _mz_stream_write_uint32(param_1,0x4034b50);
LAB_00030c90:
    if ((int)uVar12 == 0) {
      sVar16 = param_3[1];
      if (sVar16 == 0) {
        sVar16 = 0x14;
        if (local_ad != '\0') {
          sVar16 = 0x2d;
        }
        if (((param_3[2] & 1) != 0) && (param_3[0x3d] != 0)) {
          sVar16 = 0x33;
        }
      }
      uVar12 = _mz_stream_write_uint16(param_1,sVar16);
      if (((int)uVar12 == 0) &&
         (uVar12 = _mz_stream_write_uint16(param_1,param_3[2]), (int)uVar12 == 0)) {
        if (((param_3[2] & 1) == 0) || (param_3[0x3d] == 0)) {
          uVar17 = param_3[3];
        }
        else {
          uVar17 = 99;
        }
        uVar12 = _mz_stream_write_uint16(param_1,uVar17);
        if ((int)uVar12 == 0) {
          if (*(long *)(param_3 + 4) == 0) {
            bVar2 = true;
          }
          if (bVar2) {
            uVar19 = 0;
          }
          else {
            _mz_zip_time_t_to_tm(*(long *)(param_3 + 4),acStack_a8);
            uVar19 = _mz_zip_tm_to_dosdate(acStack_a8);
          }
          uVar12 = _mz_stream_write_uint32(param_1,uVar19);
          if ((int)uVar12 == 0) {
            uVar12 = FUN_00031b34(param_1,local_ad,bVar21,param_3);
          }
        }
      }
    }
  }
  if (bVar7) {
    pcVar13 = *(char **)(param_3 + 0x2c);
  }
  else {
    pcVar13 = acStack_a8;
    _snprintf(acStack_a8,0x40,"%x_%llx");
  }
  sVar15 = _strlen(pcVar13);
  uVar9 = (uint)sVar15;
  uVar1 = uVar9 & 0xffff;
  iVar8 = _mz_zip_attrib_is_dir(*(undefined4 *)(param_3 + 0x2a),*param_3);
  bVar2 = false;
  if (((iVar8 == 0) && (pcVar13[(ulong)uVar1 - 1] != '/')) && (pcVar13[(ulong)uVar1 - 1] != '\\')) {
    uVar9 = uVar9 + 1;
    bVar2 = true;
  }
  if (((int)uVar12 == 0) &&
     (uVar12 = _mz_stream_write_uint16(param_1,uVar9 & 0xffff), (int)uVar12 == 0)) {
    uVar12 = _mz_stream_write_uint16(param_1,uVar10 & 0xffff);
  }
  iVar8 = (int)uVar12;
  if (iVar18 == 0) {
    if (*(char **)(param_3 + 0x34) == (char *)0x0) {
      uVar10 = 0;
    }
    else {
      sVar15 = _strlen(*(char **)(param_3 + 0x34));
      uVar10 = (uint)sVar15;
      if (0xfffe < (int)uVar10) {
        uVar10 = 0xffff;
      }
    }
    if (((iVar8 == 0) &&
        (uVar12 = _mz_stream_write_uint16(param_1,uVar10 & 0xffff), (int)uVar12 == 0)) &&
       ((uVar12 = _mz_stream_write_uint16(param_1,param_3[0x20]), (int)uVar12 == 0 &&
        ((uVar12 = _mz_stream_write_uint16(param_1,param_3[0x28]), (int)uVar12 == 0 &&
         (uVar12 = _mz_stream_write_uint32(param_1,*(undefined4 *)(param_3 + 0x2a)),
         (int)uVar12 == 0)))))) {
      uVar20 = (undefined4)*(long *)(param_3 + 0x24);
      if (0xfffffffe < *(long *)(param_3 + 0x24)) {
        uVar20 = 0xffffffff;
      }
      uVar12 = _mz_stream_write_uint32(param_1,uVar20);
      iVar8 = (int)uVar12;
      goto joined_r0x00030eec;
    }
  }
  else {
joined_r0x00030eec:
    if (iVar8 == 0) {
      uVar9 = _mz_stream_write(param_1,pcVar13,(ulong)uVar1);
      uVar10 = 0;
      if (uVar9 != uVar1) {
        uVar10 = 0xffffff8c;
      }
      uVar12 = (ulong)uVar10;
      bVar21 = false;
      if (uVar9 == uVar1) {
        bVar21 = bVar2;
      }
      if (bVar21) {
        uVar12 = _mz_stream_write_uint8(param_1,0x2f);
      }
      if (((int)uVar12 == 0) && (local_ad != '\0')) {
        uVar12 = _mz_stream_write_uint16(param_1,1);
        if (((int)uVar12 == 0) &&
           (uVar12 = _mz_stream_write_uint16(param_1,uVar11), (int)uVar12 == 0)) {
          if (bVar7) {
            uVar19 = *(undefined8 *)(param_3 + 0x18);
          }
          else {
            uVar19 = 0;
          }
          uVar12 = _mz_stream_write_int64(param_1,uVar19);
          if ((int)uVar12 == 0) {
            uVar12 = _mz_stream_write_int64(param_1,*(undefined8 *)(param_3 + 0x14));
            if ((iVar18 == 0) && ((int)uVar12 == 0)) {
              if (*(long *)(param_3 + 0x24) < 0xffffffff) {
                uVar12 = 0;
              }
              else {
                uVar12 = _mz_stream_write_int64(param_1);
              }
            }
            if ((iVar18 == 0) && ((int)uVar12 == 0)) {
              if (*(uint *)(param_3 + 0x20) < 0xffff) {
                uVar12 = 0;
              }
              else {
                uVar12 = _mz_stream_write_uint32(param_1);
              }
            }
            goto LAB_00030fcc;
          }
        }
      }
      else {
LAB_00030fcc:
        bVar2 = (bool)(bVar5 ^ 1);
        if ((int)uVar12 != 0) {
          bVar2 = true;
        }
        if (!bVar2) {
          uVar12 = _mz_stream_write_uint16(param_1,10);
          if (((((((int)uVar12 != 0) ||
                 (uVar12 = _mz_stream_write_uint16(param_1,sVar6), (int)uVar12 != 0)) ||
                (uVar12 = _mz_stream_write_uint32(param_1,0), (int)uVar12 != 0)) ||
               ((uVar12 = _mz_stream_write_uint16(param_1,1), (int)uVar12 != 0 ||
                (uVar12 = _mz_stream_write_uint16(param_1,sVar6 + -8), (int)uVar12 != 0)))) ||
              (uVar12 = _mz_stream_write_uint64
                                  (param_1,*(long *)(param_3 + 4) * 10000000 + 0x19db1ded53e8000),
              (int)uVar12 != 0)) ||
             (uVar12 = _mz_stream_write_uint64
                                 (param_1,*(long *)(param_3 + 8) * 10000000 + 0x19db1ded53e8000),
             (int)uVar12 != 0)) goto LAB_000311bc;
          uVar12 = _mz_stream_write_uint64
                             (param_1,*(long *)(param_3 + 0xc) * 10000000 + 0x19db1ded53e8000);
        }
        if (((int)uVar12 == 0) && ((local_c4 & 0xffff) != 0)) {
          uVar12 = _mz_stream_write_uint16(param_1,0xd);
          if ((((int)uVar12 != 0) ||
              (((uVar12 = _mz_stream_write_uint16(param_1,local_c4 & 0xffff), (int)uVar12 != 0 ||
                (uVar12 = _mz_stream_write_uint32(param_1,*(undefined4 *)(param_3 + 8)),
                (int)uVar12 != 0)) ||
               (uVar12 = _mz_stream_write_uint32(param_1,*(undefined4 *)(param_3 + 4)),
               (int)uVar12 != 0)))) ||
             (uVar12 = _mz_stream_write_uint16(param_1,0), (int)uVar12 != 0)) goto LAB_000311bc;
          uVar12 = _mz_stream_write_uint16(param_1,0);
          if (((int)uVar12 == 0) && (uVar10 = (uint)sVar14 & 0xffff, (sVar14 & 0xffff) != 0)) {
            uVar9 = _mz_stream_write(param_1,*(undefined8 *)(param_3 + 0x38),uVar10);
            uVar11 = 0;
            if (uVar9 != uVar10) {
              uVar11 = 0xffffff8c;
            }
            uVar12 = (ulong)uVar11;
          }
        }
        if ((int)uVar12 != 0) {
          bVar4 = true;
        }
        if (!bVar4) {
          if (((param_3[2] & 1) == 0) || (param_3[0x3d] == 0)) {
            uVar12 = 0;
          }
          else {
            uVar12 = _mz_stream_write_uint16(param_1,0x9901);
            if (((((int)uVar12 == 0) &&
                 (uVar12 = _mz_stream_write_uint16(param_1,local_d0), (int)uVar12 == 0)) &&
                (uVar12 = _mz_stream_write_uint16(param_1,param_3[0x3d]), (int)uVar12 == 0)) &&
               (((uVar12 = _mz_stream_write_uint8(param_1,0x41), (int)uVar12 == 0 &&
                 (uVar12 = _mz_stream_write_uint8(param_1,0x45), (int)uVar12 == 0)) &&
                (uVar12 = _mz_stream_write_uint8(param_1,*(undefined *)(param_3 + 0x3e)),
                (int)uVar12 == 0)))) {
              uVar12 = _mz_stream_write_uint16(param_1,param_3[3]);
            }
          }
        }
      }
    }
  }
LAB_000311bc:
  if (param_3[0x1d] != 0) {
    uVar10 = _mz_stream_mem_seek(local_b8,0,0);
    for (uVar10 = (uint)uVar12 | uVar10; uVar10 == 0; uVar10 = (uint)uVar12 | uVar10) {
      iVar8 = _mz_stream_read_uint16(local_b8,(long)&local_ac + 2);
      if ((iVar8 != 0) || (iVar8 = _mz_stream_read_uint16(local_b8,&local_ac), iVar8 != 0)) {
        uVar12 = 0;
        break;
      }
      if (local_ac._2_2_ < 0xe && (1 << (ulong)(local_ac._2_2_ & 0x1f) & 0x2402U) != 0) {
        uVar10 = _mz_stream_seek(local_b8,(undefined2)local_ac,1);
        uVar12 = 0;
      }
      else {
        uVar12 = _mz_stream_write_uint16(param_1);
        if ((int)uVar12 != 0) break;
        uVar12 = _mz_stream_write_uint16(param_1,(undefined2)local_ac);
        if ((int)uVar12 != 0) break;
        uVar12 = _mz_stream_copy(param_1,local_b8,(undefined2)local_ac);
        uVar10 = 0;
      }
    }
    _mz_stream_mem_delete(&local_b8);
  }
  if ((iVar18 == 0) && ((int)uVar12 == 0)) {
    if (*(long *)(param_3 + 0x34) == 0) {
      uVar12 = 0;
    }
    else {
      uVar11 = _mz_stream_write(param_1,*(long *)(param_3 + 0x34),param_3[0x1e]);
      uVar10 = 0;
      if (uVar11 != (ushort)param_3[0x1e]) {
        uVar10 = 0xffffff8c;
      }
      uVar12 = (ulong)uVar10;
    }
  }
LAB_00030ae4:
  if (*(long *)PTR____stack_chk_guard_00048360 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar12;
}


