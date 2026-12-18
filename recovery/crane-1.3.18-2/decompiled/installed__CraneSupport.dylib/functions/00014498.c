/* Address: 00014498 | FUN_00014498 */

void FUN_00014498(long param_1,int param_2,undefined8 param_3,long param_4,undefined *param_5)

{
  int iVar1;
  long lVar2;
  long extraout_x8;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  char acStack_70 [7];
  char local_69;
  uint local_68;
  undefined local_64;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_000202f8;
  if (param_2 == 2) {
    lVar4 = param_4;
    lVar2 = (*(code *)PTR____chkstk_darwin_000202e0)();
    pcVar3 = acStack_70 + -(extraout_x8 + 0xfU & 0x1fffffff0);
    iVar1 = _memory_stream_read(**(undefined8 **)(lVar2 + 0x28),*(undefined4 *)(lVar4 + 0x10),
                                *(undefined4 *)(lVar4 + 0x14),pcVar3);
    if ((iVar1 == 0) && (*(int *)(param_4 + 0xc) != 0)) {
      lVar4 = 0;
      uVar5 = 0;
      do {
        iVar1 = _memory_stream_read(**(undefined8 **)(param_1 + 0x28),
                                    lVar4 + (ulong)*(uint *)(param_4 + 8),0x10,&local_68);
        if (((iVar1 == 0) && (local_68 != 0 && local_68 < *(uint *)(param_4 + 0x14))) &&
           (pcVar3[local_68] != '\0')) {
          local_69 = '\0';
          (**(code **)(*(long *)(param_1 + 0x20) + 0x10))
                    (*(long *)(param_1 + 0x20),pcVar3 + local_68,local_64,local_60,&local_69);
          if (local_69 == '\x01') {
            *param_5 = 1;
            break;
          }
        }
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 0x10;
      } while (uVar5 < *(uint *)(param_4 + 0xc));
    }
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


