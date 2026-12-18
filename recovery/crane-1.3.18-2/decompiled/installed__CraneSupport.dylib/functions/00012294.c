/* Address: 00012294 | _csd_code_directory_print_content */

undefined8
_csd_code_directory_print_content(undefined8 param_1,undefined8 param_2,uint param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined8 extraout_x1;
  ulong uVar8;
  long extraout_x8;
  long extraout_x8_00;
  bool bVar9;
  long lVar10;
  char *pcVar11;
  undefined auVar12 [16];
  undefined auVar13 [16];
  ulong uStack_d0;
  char *apcStack_c8 [2];
  ulong uStack_b8;
  undefined8 local_b0;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint local_90;
  undefined4 uStack_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  byte local_7c;
  char local_7b;
  byte local_7a;
  byte local_79;
  ulong local_78;
  uint local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_000202f8;
  local_b0 = param_2;
  _csd_blob_read(param_1,0,0x34,&local_a0);
  auVar12._4_4_ = uStack_9c;
  auVar12._0_4_ = local_a0;
  auVar12._8_4_ = uStack_98;
  auVar12._12_4_ = uStack_94;
  auVar13._4_4_ = uStack_8c;
  auVar13._0_4_ = local_90;
  auVar13._8_4_ = local_88;
  auVar13._12_4_ = local_84;
  auVar12 = NEON_rev32(auVar12,1);
  auVar13 = NEON_rev32(auVar13,1);
  uStack_98 = auVar12._8_4_;
  uStack_94 = auVar12._12_4_;
  local_a0 = auVar12._0_4_;
  uStack_9c = auVar12._4_4_;
  local_88 = auVar13._8_4_;
  local_84 = auVar13._12_4_;
  local_90 = auVar13._0_4_;
  uStack_8c = auVar13._4_4_;
  uVar3 = (local_80 & 0xff00ff00) >> 8 | (local_80 & 0xff00ff) << 8;
  local_80 = uVar3 >> 0x10 | uVar3 << 0x10;
  local_78 = NEON_rev32(local_78,1);
  uVar3 = (local_70 & 0xff00ff00) >> 8 | (local_70 & 0xff00ff) << 8;
  local_70 = uVar3 >> 0x10 | uVar3 << 0x10;
  _puts("Code directory:");
  apcStack_c8[1] = (char *)(ulong)local_a0;
  _printf("\tMagic: 0x%X\n");
  apcStack_c8[1] = (char *)(ulong)uStack_9c;
  _printf("\tLength: 0x%x\n");
  apcStack_c8[1] = (char *)(ulong)uStack_98;
  _printf("\tVersion: 0x%x\n");
  apcStack_c8[1] = (char *)(ulong)uStack_94;
  _printf("\tFlags: 0x%x\n");
  apcStack_c8[1] = (char *)(ulong)local_90;
  _printf("\tHash offset: 0x%x\n");
  local_a4 = 0;
  pvVar4 = (void *)_csd_code_directory_copy_identifier(param_1,&local_a4);
  if (pvVar4 != (void *)0x0) {
    uStack_b8 = (ulong)local_a4;
    apcStack_c8[1] = (char *)pvVar4;
    _printf("\tIdentifier: \"%s\" (@ 0x%x)\n");
    _free(pvVar4);
  }
  apcStack_c8[1] = (char *)(ulong)local_88;
  _printf("\tNumber of special slots: %u\n");
  apcStack_c8[1] = (char *)(ulong)local_84;
  _printf("\tNumber of code slots: %u\n");
  apcStack_c8[1] = (char *)(ulong)local_80;
  _printf("\tCode limit: 0x%x\n");
  apcStack_c8[1] = (char *)(ulong)local_7c;
  _printf("\tHash size: 0x%x\n");
  if ((byte)(local_7b - 1U) < 4) {
    apcStack_c8[1] = (&PTR_s_SHA_1_160_00020ef0)[(byte)(local_7b - 1)];
  }
  else {
    apcStack_c8[1] = "Unknown blob type";
  }
  _printf("\tHash type: %s\n");
  apcStack_c8[1] = (char *)(ulong)local_7a;
  _printf("\tPlatform: %d\n");
  apcStack_c8[1] = (char *)(ulong)local_79;
  _printf("\tPage size: 0x%x\n");
  if (0x200 < uStack_98 >> 8) {
    apcStack_c8[1] = (char *)(local_78 >> 0x20);
    _printf("\tScatter offset: 0x%x\n");
    local_a8 = 0;
    pvVar4 = (void *)_csd_code_directory_copy_team_id(param_1,&local_a8);
    if (pvVar4 != (void *)0x0) {
      uStack_b8 = (ulong)local_a8;
      apcStack_c8[1] = (char *)pvVar4;
      _printf("\tTeam ID: \"%s\" (@ 0x%x)\n");
      _free(pvVar4);
    }
  }
  _putchar(10);
  uVar5 = _count_digits(local_84);
  uVar8 = (ulong)local_88;
  if (local_84 + uVar8 == 0 || SCARRY8((ulong)local_84,uVar8) != false) {
    if ((param_4 & 1) == 0) goto LAB_000126fc;
    pcVar7 = "All page hashes are valid!";
  }
  else {
    lVar10 = -uVar8;
    bVar9 = true;
    uVar8 = uVar5;
    do {
      (*(code *)PTR____chkstk_darwin_000202e0)(uVar8);
      lVar1 = -extraout_x8;
      pcVar7 = (char *)((long)&local_b0 + lVar1);
      uVar8 = _csd_code_directory_read_slot_hash(param_1,extraout_x1,lVar10,pcVar7);
      if ((param_3 | param_4) == 0) {
        if ((-1 < lVar10) && (param_4 != 0)) goto LAB_00012604;
      }
      else {
        iVar2 = _count_digits(lVar10);
        *(char **)((long)&uStack_d0 + lVar1 + 8) = "";
        *(long *)((long)apcStack_c8 + lVar1 + 8) = lVar10;
        *(ulong *)((long)&uStack_d0 + lVar1) = (ulong)(uint)((int)uVar5 - iVar2);
        _printf("%*s%lld: ");
        _print_hash(pcVar7,local_7c);
        pcVar11 = pcVar7;
        for (uVar8 = (ulong)local_7c; uVar8 != 0; uVar8 = uVar8 - 1) {
          if (*pcVar11 != '\0') {
            uVar6 = _cs_slot_to_string(lVar10);
            *(undefined8 *)((long)apcStack_c8 + lVar1 + 8) = uVar6;
            _printf(" (%s)");
            break;
          }
          pcVar11 = pcVar11 + 1;
        }
        uVar3 = _putchar(10);
        uVar8 = (ulong)uVar3;
        if ((-1 < lVar10) && ((param_4 & 1) != 0)) {
LAB_00012604:
          (*(code *)PTR____chkstk_darwin_000202e0)(uVar8);
          pcVar11 = pcVar7 + -extraout_x8_00;
          iVar2 = _csd_code_directory_calculate_page_hash(param_1,local_b0,lVar10,pcVar11);
          if (iVar2 == 0) {
            _printf(s___unable_to_calculate__probably_E_0001b55f);
LAB_00012688:
            bVar9 = false;
          }
          else {
            iVar2 = _memcmp(pcVar7,pcVar11,(ulong)local_7c);
            if (iVar2 != 0) {
              _printf(s___should_be__0001b58a);
              _print_hash(pcVar11,local_7c);
              _putchar(0x29);
              goto LAB_00012688;
            }
            _printf(s__0001b55a);
          }
          _putchar(10);
        }
        uVar3 = _puts("\n");
        uVar8 = (ulong)uVar3;
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 < (long)(ulong)local_84);
    uVar5 = uVar8;
    if ((param_4 & 1) == 0) goto LAB_000126fc;
    pcVar7 = "All page hashes are valid!";
    if (!bVar9) {
      pcVar7 = "Some page hashes are invalid!";
    }
  }
  uVar3 = _puts(pcVar7);
  uVar5 = (ulong)uVar3;
LAB_000126fc:
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_68) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar5);
}


