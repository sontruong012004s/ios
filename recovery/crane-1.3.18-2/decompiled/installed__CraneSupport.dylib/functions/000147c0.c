/* Address: 000147c0 | FUN_000147c0 */

ulong FUN_000147c0(ulong param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined *param_5)

{
  bool bVar1;
  uint uVar2;
  size_t sVar3;
  char *pcVar4;
  ulong uVar5;
  char local_31;
  
  if ((int)param_2 == -0x7fffffe4) {
    uVar2 = *(uint *)(param_4 + 8);
    bVar1 = (uint)((ulong)param_2 >> 0x20) <= uVar2;
    if ((!bVar1 && 10 < uVar2) && (bVar1 || uVar2 != 0xb)) {
      pcVar4 = (char *)(param_4 + (ulong)uVar2);
      sVar3 = _strnlen(pcVar4,(ulong)(*(int *)(param_4 + 4) - uVar2));
      if (sVar3 == 0) {
        pcVar4 = "WARNING: Malformed rpath at 0x%llx (Path has zero length)\n";
      }
      else {
        if (pcVar4[sVar3] == '\0') {
          local_31 = '\0';
          uVar5 = (**(code **)(*(long *)(param_1 + 0x20) + 0x10))
                            (*(long *)(param_1 + 0x20),pcVar4,&local_31);
          if (local_31 != '\x01') {
            return uVar5;
          }
          *param_5 = 1;
          return uVar5;
        }
        pcVar4 = "WARNING: Malformed rpath at 0x%llx (Name has non NULL end byte)\n";
      }
    }
    else {
      pcVar4 = "WARNING: Malformed rpath at 0x%llx (Path offset out of bounds)\n";
    }
    uVar2 = _printf(pcVar4);
    param_1 = (ulong)uVar2;
  }
  return param_1;
}


