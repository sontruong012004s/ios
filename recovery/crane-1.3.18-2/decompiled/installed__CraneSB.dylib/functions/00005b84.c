/* Address: 00005b84 | FUN_00005b84 */

void FUN_00005b84(undefined8 param_1)

{
  cfstringStruct *pcVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  size_t sVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar11;
  undefined8 extraout_x1_01;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined auVar16 [16];
  undefined auVar17 [16];
  undefined *local_168;
  undefined8 local_160;
  code *local_158;
  undefined *puStack_150;
  undefined8 local_148;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00024200;
  FUN_0001aac0();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  puVar6 = (undefined8 *)_malloc(0x2c);
  uVar11 = s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._16_8_;
  uVar9 = s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._0_8_;
  lVar12 = 0;
  uVar2 = CONCAT44(s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._28_4_,
                   s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._24_4_);
  puVar6[1] = s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._8_8_;
  *puVar6 = uVar9;
  puVar6[3] = uVar2;
  puVar6[2] = uVar11;
  uVar2 = CONCAT44(s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._32_4_,
                   s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._28_4_);
  *(undefined8 *)((long)puVar6 + 0x24) = s___5__8_6_0__3___2__7_9z__5gg_z7__0001d8a1._36_8_;
  *(undefined8 *)((long)puVar6 + 0x1c) = uVar2;
  do {
    *(byte *)((long)puVar6 + lVar12) = *(byte *)((long)puVar6 + lVar12) ^ 0x54;
    lVar12 = lVar12 + 1;
  } while ((int)lVar12 != 0x2d);
  sVar7 = _strlen((char *)puVar6);
  puVar8 = (undefined8 *)_malloc(sVar7 + 8);
  *puVar8 = 0x626a2f7261762f;
  _strcat((char *)puVar8,(char *)puVar6);
  _free(puVar6);
  iVar4 = _syscall(0x21);
  _free(puVar8);
  puVar3 = PTR__OBJC_CLASS___NSString_00029690;
  pcVar1 = &cf___;
  if (iVar4 != 0) {
    pcVar1 = &cf_____;
  }
  FUN_0001b6c0(param_1);
  auVar16 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ca20(puVar3,auVar16._8_8_,pcVar1);
  auVar17 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c840(uVar5,auVar17._8_8_,auVar17._0_8_);
  _objc_release(auVar17._0_8_);
  _objc_release(auVar16._0_8_);
  FUN_0001b6a0(param_1);
  auVar16 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c700(uVar5,auVar16._8_8_,auVar16._0_8_);
  _objc_release(auVar16._0_8_);
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  lStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = (long *)0x0;
  FUN_0001a9a0(param_1);
  auVar16 = _objc_retainAutoreleasedReturnValue();
  uVar9 = auVar16._0_8_;
  lVar12 = FUN_0001b160(uVar9,auVar16._8_8_,&local_140,auStack_100,0x10);
  puVar3 = PTR___NSConcreteStackBlock_000241d0;
  uVar2 = DAT_0001f018;
  if (lVar12 != 0) {
    lVar15 = *local_130;
    do {
      lVar13 = 0;
      do {
        if (*local_130 != lVar15) {
          _objc_enumerationMutation(uVar9);
        }
        uVar14 = *(undefined8 *)(lStack_138 + lVar13 * 8);
        FUN_0001b920(uVar14);
        lVar10 = _objc_retainAutoreleasedReturnValue();
        _objc_release();
        uVar11 = extraout_x1;
        if (lVar10 == 0) {
          local_168 = puVar3;
          local_160 = uVar2;
          local_158 = FUN_00005e54;
          puStack_150 = &DAT_00024410;
          local_148 = param_1;
          auVar16 = _objc_retainBlock(&local_168);
          FUN_0001c640(uVar14,auVar16._8_8_,auVar16._0_8_);
          _objc_release(auVar16._0_8_);
          uVar11 = extraout_x1_00;
        }
        FUN_0001aa20(uVar5,uVar11,uVar14);
        lVar13 = lVar13 + 1;
      } while (lVar12 != lVar13);
      lVar12 = FUN_0001b160(uVar9,extraout_x1_01,&local_140,auStack_100,0x10);
    } while (lVar12 != 0);
  }
  _objc_release(uVar9);
  _objc_release(uVar5);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


