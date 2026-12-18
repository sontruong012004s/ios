/* Address: 0001358c | _fat_parse_slices */

undefined8 _fat_parse_slices(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined auVar11 [16];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  ulong local_90;
  ulong uStack_88;
  undefined8 local_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong local_68;
  uint local_58;
  uint local_54;
  
  lVar5 = _memory_stream_get_size(*param_1);
  if (lVar5 == -1) {
    _puts(
         "Error: Failed to parse fat slices, memory_stream_get_size returned MEMORY_STREAM_SIZE_INVALID"
         );
  }
  else {
    _memory_stream_read(*param_1,0,8,&local_58);
    uVar3 = local_54;
    uVar2 = local_58;
    uVar1 = (local_58 & 0xff00ff00) >> 8 | (local_58 & 0xff00ff) << 8;
    local_58 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar1 = (local_54 & 0xff00ff00) >> 8 | (local_54 & 0xff00ff) << 8;
    local_54 = uVar1 >> 0x10 | uVar1 << 0x10;
    if (local_58 >> 1 == 0x657f5d5f) {
      if (0xfffffffa < local_54 - 6) {
        *(uint *)(param_1 + 2) = local_54;
        uVar1 = local_54 << 3;
        pvVar6 = _malloc((ulong)uVar1);
        param_1[1] = pvVar6;
        _bzero(pvVar6,(ulong)uVar1);
        if (uVar3 != 0) {
          uVar10 = 0;
          lVar8 = 8;
          lVar9 = 8;
          do {
            uStack_78 = 0;
            local_80 = 0;
            local_68 = 0;
            uStack_70 = 0;
            if (uVar2 == 0xbfbafeca) {
              _memory_stream_read(*param_1,lVar8,0x20,&local_80);
              local_80 = NEON_rev32(local_80,1);
              auVar11._8_8_ = uStack_70;
              auVar11._0_8_ = uStack_78;
              auVar11 = NEON_rev64(auVar11,1);
              uStack_70 = auVar11._8_8_;
              uStack_78 = auVar11._0_8_;
              local_68 = NEON_rev32(local_68,1);
            }
            else {
              local_a0 = 0;
              uStack_9c = 0;
              uStack_98 = 0;
              uStack_94 = 0;
              local_90 = local_90 & 0xffffffff00000000;
              _memory_stream_read(*param_1,lVar9,0x14,&local_a0);
              uVar1 = ((uint)local_90 & 0xff00ff00) >> 8 | ((uint)local_90 & 0xff00ff) << 8;
              local_80 = NEON_rev32(CONCAT44(uStack_9c,local_a0),1);
              uStack_70 = NEON_rev32(CONCAT44(uStack_94,uStack_98),1);
              uStack_78 = uStack_70 & 0xffffffff;
              uStack_70 = uStack_70 >> 0x20;
              local_68 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
            }
            uVar7 = _memory_stream_softclone(*param_1);
            iVar4 = _memory_stream_trim(uVar7,uStack_78,lVar5 - (uStack_78 + uStack_70));
            if (iVar4 == 0) {
              uStack_98 = (undefined4)uStack_78;
              uStack_94 = (undefined4)(uStack_78 >> 0x20);
              local_a0 = (undefined4)local_80;
              uStack_9c = (undefined4)((ulong)local_80 >> 0x20);
              uStack_88 = local_68;
              local_90 = uStack_70;
              uVar7 = _macho_init(uVar7,&local_a0);
              *(undefined8 *)(param_1[1] + uVar10 * 8) = uVar7;
              if (*(long *)(param_1[1] + uVar10 * 8) == 0) {
                return 0xffffffff;
              }
            }
            uVar10 = uVar10 + 1;
            lVar9 = lVar9 + 0x14;
            lVar8 = lVar8 + 0x20;
          } while (uVar10 < local_54);
        }
        return 0;
      }
      _printf(
             "Error: invalid number of MachO slices (%d), this likely means you are not using an iOS MachO.\n"
             );
    }
    else {
      *(undefined4 *)(param_1 + 2) = 1;
      pvVar6 = _calloc(1,0x68);
      param_1[1] = pvVar6;
      uVar7 = _memory_stream_softclone(*param_1);
      _memory_stream_read(uVar7,0,0x1c,&local_a0);
      uStack_78 = 0;
      local_68 = DAT_0001c510;
      uStack_70 = lVar5;
      lVar5 = _macho_init(uVar7,&local_80);
      if (lVar5 != 0) {
        *(long *)param_1[1] = lVar5;
        return 0;
      }
    }
  }
  return 0xffffffff;
}


