/* Address: 0002fc04 | FUN_0002fc04 */

ulong FUN_0002fc04(undefined8 param_1,int param_2,undefined8 *param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 uVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  char local_85;
  uint local_84;
  ushort local_7e;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  long local_68;
  
  local_70 = 0;
  local_68 = 0;
  local_78 = 0;
  local_74 = 0;
  local_7c = 0;
  local_7e = 0;
  local_84 = 0;
  param_3[1] = 0;
  *param_3 = 0;
  param_3[3] = 0;
  param_3[2] = 0;
  param_3[5] = 0;
  param_3[4] = 0;
  param_3[7] = 0;
  param_3[6] = 0;
  param_3[9] = 0;
  param_3[8] = 0;
  param_3[0xb] = 0;
  param_3[10] = 0;
  param_3[0xd] = 0;
  param_3[0xc] = 0;
  param_3[0xf] = 0;
  param_3[0xe] = 0;
  uVar4 = _mz_stream_read_uint32(param_1,&local_70);
  uVar13 = 0xffffff9c;
  if ((((int)uVar4 == -0x65) || ((int)local_70 == 0x6054b50)) || ((int)local_70 == 0x6064b50))
  goto LAB_0002fcc0;
  if (((param_2 != 0) && ((int)local_70 != 0x4034b50)) ||
     ((param_2 == 0 && ((int)local_70 != 0x2014b50)))) {
    uVar13 = 0xffffff99;
    goto LAB_0002fcc0;
  }
  uVar13 = uVar4;
  if ((int)uVar4 == 0) {
    if ((param_2 == 0) && (uVar13 = _mz_stream_read_uint16(param_1,param_3), (int)uVar13 != 0))
    goto LAB_0002fcc0;
    uVar13 = _mz_stream_read_uint16(param_1,(long)param_3 + 2);
    if (((int)uVar13 == 0) &&
       ((uVar13 = _mz_stream_read_uint16(param_1,(long)param_3 + 4), (int)uVar13 == 0 &&
        (uVar13 = _mz_stream_read_uint16(param_1,(long)param_3 + 6), (int)uVar13 == 0)))) {
      uVar13 = _mz_stream_read_uint32(param_1,&local_74);
      uVar5 = _mz_zip_dosdate_to_time_t(local_74);
      param_3[1] = uVar5;
      if (((int)uVar13 == 0) &&
         (uVar13 = _mz_stream_read_uint32(param_1,param_3 + 4), (int)uVar13 == 0)) {
        if ((*(ushort *)((long)param_3 + 4) & 1) != 0) {
          if ((*(ushort *)((long)param_3 + 4) >> 3 & 1) == 0) {
            uVar10 = (ushort)((uint)*(undefined4 *)(param_3 + 4) >> 8) & 0xff00 |
                     (ushort)(byte)((uint)*(undefined4 *)(param_3 + 4) >> 0x18);
          }
          else {
            uVar10 = (ushort)((uint)local_74 >> 8);
          }
          *(ushort *)((long)param_3 + 0x7e) = uVar10;
        }
        uVar13 = _mz_stream_read_uint32(param_1,&local_84);
        param_3[5] = (ulong)local_84;
        if ((int)uVar13 == 0) {
          uVar13 = _mz_stream_read_uint32(param_1,&local_84);
          param_3[6] = (ulong)local_84;
          if (((int)uVar13 == 0) &&
             (uVar13 = _mz_stream_read_uint16(param_1,param_3 + 7), (int)uVar13 == 0)) {
            uVar13 = _mz_stream_read_uint16(param_1,(long)param_3 + 0x3a);
          }
        }
      }
    }
    if (param_2 != 0) goto LAB_000302b8;
    if (((int)uVar13 != 0) ||
       (uVar13 = _mz_stream_read_uint16(param_1,(long)param_3 + 0x3c), (int)uVar13 != 0))
    goto LAB_0002fcc0;
    uVar13 = _mz_stream_read_uint16(param_1,&local_7e);
    *(uint *)(param_3 + 8) = (uint)local_7e;
    if (((int)uVar13 != 0) ||
       ((uVar13 = _mz_stream_read_uint16(param_1,param_3 + 10), (int)uVar13 != 0 ||
        (uVar13 = _mz_stream_read_uint32(param_1,(long)param_3 + 0x54), (int)uVar13 != 0))))
    goto LAB_0002fcc0;
    uVar13 = _mz_stream_read_uint32(param_1,&local_84);
    param_3[9] = (ulong)local_84;
    iVar12 = (int)uVar13;
  }
  else {
LAB_000302b8:
    iVar12 = (int)uVar13;
  }
  if ((iVar12 == 0) && (uVar13 = _mz_stream_seek(param_4,0,0), (int)uVar13 == 0)) {
    if (*(short *)(param_3 + 7) == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = _mz_stream_copy(param_4,param_1);
    }
  }
LAB_0002fcc0:
  _mz_stream_write_uint8(param_4,0);
  uVar5 = _mz_stream_tell(param_4);
  if ((int)uVar13 == 0) {
    if (*(short *)((long)param_3 + 0x3a) == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = _mz_stream_copy(param_4,param_1);
    }
  }
  _mz_stream_write_uint8(param_4,0);
  uVar6 = _mz_stream_tell(param_4);
  if ((int)uVar13 == 0) {
    if (*(short *)((long)param_3 + 0x3c) == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = _mz_stream_copy(param_4,param_1);
    }
  }
  _mz_stream_write_uint8(param_4,0);
  uVar7 = _mz_stream_tell(param_4);
  _mz_stream_write_uint8(param_4,0);
  if ((int)uVar13 == 0) {
    if (*(short *)((long)param_3 + 0x3a) == 0) {
LAB_000301c8:
      uVar13 = 0;
    }
    else {
      uVar13 = _mz_stream_seek(param_4,uVar5,0);
      if ((int)uVar13 == 0) {
        iVar12 = 0;
        do {
          uVar1 = iVar12 + 4;
          if (*(ushort *)((long)param_3 + 0x3a) < uVar1) goto LAB_000301c8;
          uVar13 = _mz_stream_read_uint16(param_4,(long)&local_78 + 2);
          if (((int)uVar13 != 0) ||
             (uVar13 = _mz_stream_read_uint16(param_4,&local_78), (int)uVar13 != 0)) break;
          uVar3 = *(ushort *)((long)param_3 + 0x3a) - uVar1;
          uVar11 = local_78;
          if (uVar3 < (local_78 & 0xffff)) {
            local_78 = CONCAT22(local_78._2_2_,(short)uVar3);
            uVar11 = uVar3;
          }
          uVar11 = uVar11 & 0xffff;
          if ((local_78._2_2_ == 1) && (7 < uVar11)) {
            if (param_3[6] == 0xffffffff) {
              uVar13 = _mz_stream_read_int64(param_4,param_3 + 6);
              if ((long)param_3[6] < 0) {
LAB_000302e8:
                uVar13 = 0xffffff99;
              }
              else if ((int)uVar13 == 0) goto LAB_0002fe14;
              break;
            }
LAB_0002fe14:
            if (param_3[5] == 0xffffffff) {
              uVar13 = _mz_stream_read_int64(param_4,param_3 + 5);
              if ((long)param_3[5] < 0) goto LAB_000302e8;
              if ((int)uVar13 != 0) break;
            }
            if (param_3[9] == 0xffffffff) {
              uVar13 = _mz_stream_read_int64(param_4,param_3 + 9);
              if ((long)param_3[9] < 0) goto LAB_000302e8;
              if ((int)uVar13 != 0) break;
            }
            if (*(int *)(param_3 + 8) == 0xffff) {
              uVar13 = _mz_stream_read_uint32(param_4,param_3 + 8);
            }
            else {
LAB_000301b4:
              uVar13 = 0;
            }
          }
          else if ((local_78._2_2_ == 10) && (4 < uVar11)) {
            uVar13 = _mz_stream_read_uint32(param_4,(long)&local_70 + 4);
            if (((int)uVar13 == 0) && (7 < (ushort)local_78)) {
              uVar3 = 8;
              do {
                uVar13 = _mz_stream_read_uint16(param_4,(long)&local_7c + 2);
                if ((int)uVar13 == 0) {
                  uVar13 = _mz_stream_read_uint16(param_4,&local_7c);
                }
                if (((int)uVar13 == 0) && (local_7c._2_2_ == 1 && (local_7c & 0xffff) == 0x18)) {
                  uVar13 = _mz_stream_read_uint64(param_4,&local_68);
                  param_3[1] = (local_68 + 0xfe624e212ac18000U) / 10000000;
                  if ((int)uVar13 == 0) {
                    uVar13 = _mz_stream_read_uint64(param_4,&local_68);
                    param_3[2] = (local_68 + 0xfe624e212ac18000U) / 10000000;
                    if ((int)uVar13 == 0) {
                      uVar13 = _mz_stream_read_uint64(param_4,&local_68);
                      param_3[3] = (local_68 + 0xfe624e212ac18000U) / 10000000;
                    }
                  }
                }
                else if ((int)uVar13 == 0) {
                  if ((local_78 & 0xffff) < uVar3 + (local_7c & 0xffff)) {
                    uVar13 = 0;
                  }
                  else {
                    uVar13 = _mz_stream_seek(param_4,(undefined2)local_7c,1);
                  }
                }
              } while (((int)uVar13 == 0) &&
                      (uVar3 = uVar3 + (local_7c & 0xffff) + 4, uVar3 <= (local_78 & 0xffff)));
            }
          }
          else {
            if ((local_78._2_2_ != 0xd) || (uVar11 < 0xc)) {
              if ((local_78._2_2_ == -0x66ff) && (uVar11 == 7)) {
                local_85 = '\0';
                uVar11 = _mz_stream_read_uint16(param_4,&local_7e);
                uVar3 = 0xffffff99;
                if (0xfffffffd < local_7e - 3) {
                  uVar3 = uVar11;
                }
                *(ushort *)((long)param_3 + 0x7a) = local_7e;
                if (uVar3 == 0) {
                  uVar3 = _mz_stream_read_uint8(param_4,&local_85);
                }
                if (local_85 != 'A') {
                  uVar3 = 0xffffff99;
                }
                if (uVar3 == 0) {
                  uVar3 = _mz_stream_read_uint8(param_4,&local_85);
                }
                if (local_85 != 'E') {
                  uVar3 = 0xffffff99;
                }
                uVar13 = (ulong)uVar3;
                if (uVar3 == 0) {
                  uVar13 = _mz_stream_read_uint8(param_4,&local_85);
                  *(char *)((long)param_3 + 0x7c) = local_85;
                  if ((int)uVar13 == 0) {
                    uVar13 = _mz_stream_read_uint16(param_4,&local_7e);
                    *(ushort *)((long)param_3 + 6) = local_7e;
                  }
                }
                goto LAB_000301b8;
              }
              if (uVar11 != 0) {
                uVar13 = _mz_stream_seek(param_4,uVar11,1);
                goto LAB_000301b8;
              }
              goto LAB_000301b4;
            }
            uVar13 = _mz_stream_read_uint32(param_4,&local_84);
            if ((int)uVar13 != 0) break;
            if (param_3[2] == 0) {
              param_3[2] = (ulong)local_84;
            }
            uVar13 = _mz_stream_read_uint32(param_4,&local_84);
            if ((int)uVar13 != 0) break;
            if (param_3[1] == 0) {
              param_3[1] = (ulong)local_84;
            }
            uVar13 = _mz_stream_read_uint16(param_4,&local_7e);
            if ((int)uVar13 != 0) break;
            uVar13 = _mz_stream_read_uint16(param_4,&local_7e);
            if (((int)uVar13 == 0) && (uVar3 = (local_78 & 0xffff) - 0xc, (uVar3 & 0xffff) != 0)) {
              uVar3 = uVar3 & 0xffff;
              uVar4 = (ulong)uVar3;
              pvVar8 = _malloc(uVar4);
              if (pvVar8 == (void *)0x0) goto LAB_000301b4;
              uVar2 = _mz_stream_read(param_4,pvVar8,uVar4);
              uVar11 = 0;
              if (uVar2 != uVar3) {
                uVar11 = 0xffffff8d;
              }
              uVar13 = (ulong)uVar11;
              if (uVar2 == uVar3) {
                uVar9 = _mz_stream_tell(param_4);
                _mz_stream_seek(param_4,uVar7,0);
                _mz_stream_write(param_4,pvVar8,uVar4);
                _mz_stream_write_uint8(param_4,0);
                _mz_stream_seek(param_4,uVar9,0);
              }
              _free(pvVar8);
            }
          }
LAB_000301b8:
          iVar12 = uVar1 + (local_78 & 0xffff);
        } while ((int)uVar13 == 0);
      }
    }
  }
  _mz_stream_mem_get_buffer(param_4,param_3 + 0xb);
  _mz_stream_mem_get_buffer_at(param_4,uVar5,param_3 + 0xc);
  _mz_stream_mem_get_buffer_at(param_4,uVar6,param_3 + 0xd);
  _mz_stream_mem_get_buffer_at(param_4,uVar7,param_3 + 0xe);
  if (param_3[0xb] == 0) {
    param_3[0xb] = "";
  }
  if (param_3[0xc] == 0) {
    *(undefined2 *)((long)param_3 + 0x3a) = 0;
  }
  if (param_3[0xd] == 0) {
    param_3[0xd] = "";
  }
  if (param_3[0xe] == 0) {
    param_3[0xe] = "";
  }
  return uVar13;
}


