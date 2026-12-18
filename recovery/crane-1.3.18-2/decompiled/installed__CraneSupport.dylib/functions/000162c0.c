/* Address: 000162c0 | _pfsec_arm64_enumerate_xrefs */

void _pfsec_arm64_enumerate_xrefs(undefined8 *param_1,uint param_2,long param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  byte bVar8;
  ulong uVar9;
  code *pcVar10;
  ulong uVar11;
  ulong local_f8;
  ulong local_f0;
  ulong local_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  undefined4 local_a4;
  uint local_a0;
  undefined local_99;
  ulong local_98;
  undefined4 local_8c;
  ulong local_88;
  uint local_80;
  ulong local_78;
  byte local_69 [9];
  
  local_69[0] = 0;
  if (((*(byte *)(param_1 + 9) >> 2 & 1) != 0) &&
     (uVar11 = param_1[6], uVar11 < param_1[7] + uVar11)) {
    do {
      uVar5 = _pfsec_read32(param_1,uVar11);
      if ((param_2 & 3) == 0) {
LAB_00016350:
        if ((param_2 >> 8 & 1) != 0) {
          local_88 = 0;
          local_98 = local_98 & 0xffffffffffffff00;
          iVar3 = _arm64_dec_adr_p(uVar5,uVar11,&local_88,&local_78,&local_98);
          if (iVar3 == 0) {
            if ((local_98 & 1) == 0) {
              pcVar10 = *(code **)(param_3 + 0x10);
              uVar5 = 8;
              uVar9 = local_88;
              goto LAB_000166c0;
            }
            goto LAB_000167e0;
          }
        }
        if ((param_2 & 0xc) != 0) {
          local_78 = 0;
          local_88 = local_88 & 0xffffffffffffff00;
          iVar3 = _arm64_dec_b_c_cond(uVar5,uVar11,&local_78,0,&local_88);
          if (iVar3 == 0) {
            uVar9 = local_88 & 0xff;
            if (((param_2 >> 2 & 1) != 0) && ((local_88 & 1) == 0)) {
              (**(code **)(param_3 + 0x10))(param_3,2,uVar11,local_78,local_69);
              uVar9 = local_88 & 0xff;
            }
            if (((param_2 >> 3 & 1) != 0) && ((uVar9 & 1) != 0)) {
              (**(code **)(param_3 + 0x10))(param_3,3,uVar11,local_78,local_69);
            }
          }
        }
        if ((param_2 & 0x30) != 0) {
          local_78 = 0;
          local_88 = local_88 & 0xffffffffffffff00;
          iVar3 = _arm64_dec_cb_n_z(uVar5,uVar11,&local_88,0,&local_78);
          if (iVar3 == 0) {
            uVar9 = local_88 & 0xff;
            if (((param_2 >> 4 & 1) != 0) && ((local_88 & 1) == 0)) {
              (**(code **)(param_3 + 0x10))(param_3,4,uVar11,local_78,local_69);
              uVar9 = local_88 & 0xff;
            }
            if (((param_2 >> 5 & 1) != 0) && ((uVar9 & 1) != 0)) {
              (**(code **)(param_3 + 0x10))(param_3,5,uVar11,local_78,local_69);
            }
          }
        }
        if ((param_2 & 0xc0) != 0) {
          local_78 = 0;
          local_88 = local_88 & 0xffffffffffffff00;
          iVar3 = _arm64_dec_tb_n_z(uVar5,uVar11,&local_88,0,&local_78,0);
          if (iVar3 == 0) {
            uVar9 = local_88 & 0xff;
            if (((param_2 >> 6 & 1) != 0) && ((local_88 & 1) == 0)) {
              (**(code **)(param_3 + 0x10))(param_3,4,uVar11,local_78,local_69);
              uVar9 = local_88 & 0xff;
            }
            if (((param_2 >> 7 & 1) != 0) && ((uVar9 & 1) != 0)) {
              (**(code **)(param_3 + 0x10))(param_3,5,uVar11,local_78,local_69);
            }
          }
        }
        if ((param_2 >> 9 & 1) != 0) {
          local_a0 = local_a0 & 0xffff0000;
          iVar3 = _arm64_dec_add_imm(uVar5,&local_78,&local_88,&local_a0);
          if (iVar3 == 0) {
            local_b0 = local_b0 & 0xffffffff00000000;
            local_8c = 0;
            uStack_b8 = uStack_b8 & 0xffffffffffff0000 | 0x101;
            local_c0 = local_c0 & 0xffffffff00000000 | (ulong)local_80;
            iVar3 = _arm64_gen_adr_p(uStack_b8,0,0,0,0,local_88,local_c0,&local_b0,&local_8c);
            if ((iVar3 == 0) &&
               (lVar6 = _pfsec_find_prev_inst(param_1,uVar11,8,local_b0 & 0xffffffff,local_8c),
               lVar6 != 0)) {
              local_f0 = local_f0 & 0xffffffff00000000 | (ulong)local_80;
              uVar9 = _pfsec_arm64_scan_register_write(param_1,local_88,local_f0,uVar11,lVar6);
              if ((uVar9 & 1) == 0) {
                local_98 = 0;
                uVar7 = _pfsec_read32(param_1,lVar6);
                _arm64_dec_adr_p(uVar7,lVar6,&local_98,0,0);
                (**(code **)(param_3 + 0x10))(param_3,9,uVar11,local_98 + (ushort)local_a0,local_69)
                ;
              }
            }
          }
        }
        if ((param_2 >> 10 & 1) != 0) {
          local_98 = 0;
          local_99 = 0xff;
          local_8c = 0;
          iVar3 = _arm64_dec_ldr_imm(uVar5,&local_78,&local_88,&local_98,&local_99,&local_8c);
          if (iVar3 == 0) {
            local_a4 = 0;
            local_a0 = 0;
            uStack_d8 = uStack_d8 & 0xffffffffffff0000 | 0x101;
            local_e0 = local_e0 & 0xffffffff00000000 | (ulong)local_80;
            iVar3 = _arm64_gen_adr_p(uStack_d8,0,0,0,0,local_88,local_e0,&local_a0,&local_a4);
            if ((iVar3 == 0) &&
               (lVar6 = _pfsec_find_prev_inst(param_1,uVar11,8,local_a0,local_a4), lVar6 != 0)) {
              local_f8 = local_f8 & 0xffffffff00000000 | (ulong)local_80;
              uVar9 = _pfsec_arm64_scan_register_write(param_1,local_88,local_f8,uVar11,lVar6);
              if ((uVar9 & 1) == 0) {
                local_b0 = 0;
                uVar7 = _pfsec_read32(param_1,lVar6);
                _arm64_dec_adr_p(uVar7,lVar6,&local_b0,0,0);
                (**(code **)(param_3 + 0x10))(param_3,10,uVar11,local_98 + local_b0,local_69);
              }
            }
          }
        }
        if ((param_2 >> 0xb & 1) != 0) {
          local_98 = 0;
          local_99 = 0xff;
          local_8c = 0;
          iVar3 = _arm64_dec_str_imm(uVar5,&local_78,&local_88,&local_98,&local_99,&local_8c);
          if (iVar3 == 0) {
            local_a4 = 0;
            local_a0 = 0;
            uStack_c8 = uStack_c8 & 0xffffffffffff0000 | 0x101;
            local_d0 = local_d0 & 0xffffffff00000000 | (ulong)local_80;
            iVar3 = _arm64_gen_adr_p(uStack_c8,0,0,0,0,local_88,local_d0,&local_a0,&local_a4);
            if ((iVar3 == 0) &&
               (lVar6 = _pfsec_find_prev_inst(param_1,uVar11,8,local_a0,local_a4), lVar6 != 0)) {
              local_e8 = local_e8 & 0xffffffff00000000 | (ulong)local_80;
              uVar9 = _pfsec_arm64_scan_register_write(param_1,local_88,local_e8,uVar11,lVar6);
              if ((uVar9 & 1) == 0) {
                local_b0 = 0;
                uVar5 = _pfsec_read32(param_1,lVar6);
                _arm64_dec_adr_p(uVar5,lVar6,&local_b0,0,0);
                (**(code **)(param_3 + 0x10))(param_3,0xb,uVar11,local_98 + local_b0,local_69);
              }
            }
          }
        }
      }
      else {
        local_78 = 0;
        local_88 = local_88 & 0xffffffffffffff00;
        iVar3 = _arm64_dec_b_l(uVar5,uVar11,&local_78,&local_88);
        if (iVar3 != 0) goto LAB_00016350;
        uVar9 = local_78;
        if (((param_2 & 1) == 0) || ((char)local_88 == '\0')) {
          if (((param_2 >> 1 & 1) != 0) && ((local_88 & 1) == 0)) {
            pcVar10 = *(code **)(param_3 + 0x10);
            uVar5 = 1;
            goto LAB_000166c0;
          }
        }
        else {
          pcVar10 = *(code **)(param_3 + 0x10);
          uVar5 = 0;
LAB_000166c0:
          (*pcVar10)(param_3,uVar5,uVar11,uVar9,local_69);
        }
      }
LAB_000167e0:
      uVar11 = uVar11 + 4;
    } while ((uVar11 < (ulong)(param_1[7] + param_1[6])) && ((local_69[0] & 1) == 0));
  }
  bVar1 = local_69[0];
  if ((param_2 >> 0xc & 1) != 0) {
    iVar3 = _strncmp((char *)(param_1 + 1),"__cfstring",0x10);
    uVar11 = param_1[6];
    bVar2 = param_1[7] + uVar11 <= uVar11;
    bVar8 = bVar2 | bVar1;
    if (iVar3 == 0) {
      do {
        if ((bVar8 & 1) != 0) {
          return;
        }
        uVar4 = _pfsec_read32(param_1,uVar11 + 0x10);
        local_78 = 0;
        _macho_translate_fileoff_to_vmaddr(*param_1,uVar4,&local_78,0);
        (**(code **)(param_3 + 0x10))(param_3,0xc,uVar11,local_78,local_69);
        uVar11 = uVar11 + 0x20;
        bVar8 = local_69[0];
      } while (uVar11 < (ulong)(param_1[7] + param_1[6]));
    }
    else {
      bVar1 = bVar2 | bVar1 & 1;
      while (bVar1 == 0) {
        uVar5 = _pfsec_read_pointer(param_1,uVar11);
        (**(code **)(param_3 + 0x10))(param_3,0xc,uVar11,uVar5,local_69);
        uVar11 = uVar11 + 8;
        if ((ulong)(param_1[7] + param_1[6]) <= uVar11) {
          return;
        }
        bVar1 = local_69[0] & 1;
      }
    }
  }
  return;
}


