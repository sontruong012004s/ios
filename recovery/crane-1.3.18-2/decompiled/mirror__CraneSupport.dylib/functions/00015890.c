/* Address: 00015890 | _memory_stream_copy_data */

ulong _memory_stream_copy_data
                (undefined8 param_1,undefined8 param_2,long param_3,ulong param_4,ulong param_5)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined auVar14 [16];
  ulong local_4070 [2048];
  long local_70;
  
  auVar14 = (*(code *)PTR____chkstk_darwin_000202e0)();
  uVar10 = auVar14._8_8_;
  lVar7 = auVar14._0_8_;
  local_70 = *(long *)PTR____stack_chk_guard_000202f8;
  if ((*(code **)(lVar7 + 0x20) == (code *)0x0) ||
     (iVar4 = (**(code **)(lVar7 + 0x20))(lVar7,local_4070), uVar11 = local_4070[0], iVar4 != 0)) {
    uVar11 = 0xffffffffffffffff;
  }
  if ((((*(code **)(param_3 + 0x20) == (code *)0x0) ||
       (uVar8 = (**(code **)(param_3 + 0x20))(param_3,local_4070), (int)uVar8 != 0)) ||
      (uVar11 == 0xffffffffffffffff)) || (local_4070[0] == 0xffffffffffffffff)) {
    pcVar9 = "Error: memory_stream_copy_data failed, invalid size detected";
  }
  else {
    if (param_5 + uVar10 <= uVar11) {
      bVar3 = lVar7 != param_3;
      if (param_5 != 0) {
        uVar11 = 0;
        uVar13 = 0x4000;
        do {
          lVar12 = param_5 - uVar11;
          uVar5 = (uint)lVar12;
          if (0x3fff < uVar5) {
            uVar5 = 0x4000;
          }
          uVar8 = (ulong)uVar5;
          lVar1 = (lVar12 + param_4) - uVar8;
          if ((bVar3 || param_4 < uVar10) || !bVar3 && param_4 == uVar10) {
            lVar1 = uVar11 + param_4;
          }
          if (*(code **)(lVar7 + 0x10) == (code *)0x0) {
LAB_00015a4c:
            param_5 = 0xffffffff;
            pcVar9 = "Error: memory_stream_copy_data failed on memory_stream_read (%d)\n";
LAB_00015a68:
            uVar5 = _printf(pcVar9);
            uVar8 = (ulong)uVar5;
            goto LAB_00015934;
          }
          lVar12 = (lVar12 + uVar10) - uVar8;
          if ((bVar3 || param_4 < uVar10) || !bVar3 && param_4 == uVar10) {
            lVar12 = uVar11 + uVar10;
          }
          uVar6 = (**(code **)(lVar7 + 0x10))(lVar7,lVar12,uVar8,local_4070);
          if (uVar6 != uVar5) goto LAB_00015a4c;
          if ((*(code **)(param_3 + 0x18) == (code *)0x0) ||
             (uVar8 = (**(code **)(param_3 + 0x18))(param_3,lVar1,uVar8,local_4070),
             (uint)uVar8 != uVar5)) {
            param_5 = 0;
            pcVar9 = "Error: memory_stream_copy_data failed on memory_stream_write (%d)\n";
            goto LAB_00015a68;
          }
          bVar2 = uVar13 < param_5;
          uVar11 = uVar13;
          uVar13 = (ulong)((int)uVar13 + 0x4000);
        } while (bVar2);
        param_5 = 0;
      }
      goto LAB_00015934;
    }
    pcVar9 = "Error: memory_stream_copy_data failed, originOffset OOB";
  }
  uVar5 = _puts(pcVar9);
  uVar8 = (ulong)uVar5;
  param_5 = 0xffffffff;
LAB_00015934:
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_70) {
    return param_5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar8);
}


