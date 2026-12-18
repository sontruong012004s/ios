/* Address: 000142a8 | _macho_enumerate_load_commands */

void _macho_enumerate_load_commands(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  long extraout_x8;
  long lVar4;
  uint uVar5;
  undefined auStack_70 [15];
  char local_61;
  undefined4 local_60;
  uint uStack_5c;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_000202f8;
  if (*(int *)((long)param_1 + 0x1c) - 0x3e9U < 0xfffffc18) {
    _printf("Error: invalid number of load commands (%d).\n");
    uVar2 = 0xffffffff;
  }
  else {
    uVar5 = 0;
    lVar4 = 0x1c;
    if (*(char *)(param_1 + 1) == '\0') {
      lVar4 = 0x20;
    }
    do {
      iVar1 = _memory_stream_read(*param_1,lVar4,8,&local_60);
      if (iVar1 == 0) {
        pcVar3 = (char *)_load_command_to_string(local_60);
        iVar1 = _strcmp(pcVar3,"LC_UNKNOWN");
        if (iVar1 == 0) {
          _printf("Ignoring unknown command: 0x%x.\n");
        }
        else {
          (*(code *)PTR____chkstk_darwin_000202e0)();
          iVar1 = _memory_stream_read(*param_1,lVar4,uStack_5c,
                                      auStack_70 + -(extraout_x8 + 0xfU & 0x1fffffff0));
          if (iVar1 != 0) goto LAB_000143f8;
          local_61 = '\0';
          (**(code **)(param_2 + 0x10))
                    (param_2,CONCAT44(uStack_5c,local_60),lVar4,
                     auStack_70 + -(extraout_x8 + 0xfU & 0x1fffffff0),&local_61);
          if (local_61 == '\x01') break;
        }
        lVar4 = lVar4 + (ulong)uStack_5c;
      }
LAB_000143f8:
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((long)param_1 + 0x1c));
    uVar2 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar2);
  }
  return;
}


