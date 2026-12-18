/* Address: 0001465c | FUN_0001465c */

ulong FUN_0001465c(ulong param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined *param_5)

{
  uint uVar1;
  size_t sVar2;
  char *pcVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  char local_41;
  
  iVar6 = (int)param_2;
  if (((iVar6 + 0x7fffffe8U < 0xc && (1 << (ulong)(iVar6 + 0x7fffffe8U & 0x1f) & 0x881U) != 0) ||
      (iVar6 == 0x20)) || (iVar6 == 0xc)) {
    uVar1 = *(uint *)(param_4 + 8);
    uVar5 = (uint)((ulong)param_2 >> 0x20);
    if ((uVar5 > uVar1 && 0x16 < uVar1) && (uVar5 <= uVar1 || uVar1 != 0x17)) {
      pcVar3 = (char *)(param_4 + (ulong)uVar1);
      sVar2 = _strnlen(pcVar3,(ulong)(uVar5 - uVar1));
      if (sVar2 == 0) {
        pcVar3 = "WARNING: Malformed dependency at 0x%llx (Name has zero length)\n";
      }
      else {
        if (pcVar3[sVar2] == '\0') {
          local_41 = '\0';
          uVar4 = (**(code **)(*(long *)(param_1 + 0x20) + 0x10))
                            (*(long *)(param_1 + 0x20),pcVar3,param_2,(uint *)(param_4 + 8),
                             &local_41);
          if (local_41 != '\x01') {
            return uVar4;
          }
          *param_5 = 1;
          return uVar4;
        }
        pcVar3 = "WARNING: Malformed dependency at 0x%llx (Name has non NULL end byte)\n";
      }
    }
    else {
      pcVar3 = "WARNING: Malformed dependency at 0x%llx (Name offset out of bounds)\n";
    }
    uVar1 = _printf(pcVar3);
    param_1 = (ulong)uVar1;
  }
  return param_1;
}


