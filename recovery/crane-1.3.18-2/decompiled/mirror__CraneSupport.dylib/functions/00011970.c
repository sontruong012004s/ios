/* Address: 00011970 | _csd_code_directory_calculate_page_hash */

void _csd_code_directory_calculate_page_hash
               (undefined8 param_1,undefined8 param_2,int param_3,uchar *param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  uint len;
  void *data;
  double dVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  uint local_90;
  byte local_8c;
  byte local_8b;
  undefined local_89;
  undefined8 local_88;
  uint local_80;
  uint local_78 [12];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  _csd_blob_read(param_1,0,0x34,&local_b0);
  auVar6._8_8_ = uStack_a8;
  auVar6._0_8_ = local_b0;
  auVar7._8_8_ = uStack_98;
  auVar7._0_8_ = uStack_a0;
  auVar6 = NEON_rev32(auVar6,1);
  auVar7 = NEON_rev32(auVar7,1);
  uStack_c8 = auVar7._8_8_;
  local_d0 = auVar7._0_8_;
  uStack_a8 = auVar6._8_8_;
  local_b0 = auVar6._0_8_;
  uVar1 = (local_90 & 0xff00ff00) >> 8 | (local_90 & 0xff00ff) << 8;
  local_90 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_88 = NEON_rev32(local_88,1);
  uVar1 = (local_80 & 0xff00ff00) >> 8 | (local_80 & 0xff00ff) << 8;
  local_80 = uVar1 >> 0x10 | uVar1 << 0x10;
  uStack_a0 = local_d0;
  uStack_98 = uStack_c8;
  dVar5 = (double)_ldexp(0x3ff0000000000000,local_89);
  len = (uint)dVar5;
  uVar1 = len * param_3;
  if ((int)((ulong)uStack_c8 >> 0x20) + -1 == param_3) {
    local_78[0] = 0;
    local_b4 = 0;
    _macho_find_code_signature_bounds(param_2,local_78,&local_b4);
    len = local_78[0] - uVar1;
    if (uVar1 <= local_78[0]) goto LAB_00011a38;
  }
  else {
LAB_00011a38:
    _macho_get_stream(param_2);
    uVar3 = _memory_stream_get_size();
    if (len + uVar1 <= uVar3) {
      uVar3 = (ulong)len;
      (*(code *)PTR____chkstk_darwin_000202e0)();
      data = (void *)((long)&local_d0 - (uVar3 + 0xf & 0x1fffffff0));
      iVar2 = _macho_read_at_offset(param_2,uVar1);
      if (iVar2 == 0) {
        if ((local_8b - 2 < 2) || (local_8b == 4)) {
          _CC_SHA256(data,len,(uchar *)local_78);
          _memcpy(param_4,local_78,(ulong)local_8c);
        }
        else {
          if (local_8b != 1) goto LAB_00011a98;
          _CC_SHA1(data,len,param_4);
        }
        uVar4 = 1;
      }
      else {
LAB_00011a98:
        uVar4 = 0;
      }
      goto LAB_00011afc;
    }
  }
  uVar4 = 0;
LAB_00011afc:
  if (*(long *)PTR____stack_chk_guard_000202f8 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar4);
  }
  return;
}


