/* Address: 0002a800 | FUN_0002a800 */

undefined8 FUN_0002a800(long param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  char *pcVar9;
  int local_34;
  
  local_34 = 0;
  if ((param_2 < 0) ||
     ((uVar2 = *(uint *)(param_1 + 0x40), (uVar2 >> 1 & 1) != 0 && (*(long *)(param_1 + 0x18) < 1)))
     ) {
    _strncpy(*(char **)(param_1 + 0x58),*(char **)(param_1 + 0x48),
             (ulong)(*(int *)(param_1 + 0x60) - 1));
    *(undefined *)(*(long *)(param_1 + 0x58) + (ulong)(*(int *)(param_1 + 0x60) - 1)) = 0;
  }
  else {
    pcVar9 = *(char **)(param_1 + 0x58);
    sVar4 = _strlen(pcVar9);
    pcVar5 = pcVar9 + (sVar4 & 0xffffffff);
    do {
      iVar8 = (int)sVar4;
      uVar3 = iVar8 - 1;
      sVar4 = (size_t)uVar3;
      if (iVar8 < 1) {
        if ((uVar2 >> 1 & 1) != 0) goto LAB_0002a8c0;
        goto LAB_0002a8b4;
      }
      pcVar5 = pcVar5 + -1;
    } while (*pcVar5 != '.');
    _snprintf(pcVar5,(ulong)(*(int *)(param_1 + 0x60) - uVar3),".z%02d");
    if ((uVar2 >> 1 & 1) == 0) {
      pcVar9 = *(char **)(param_1 + 0x58);
LAB_0002a8b4:
      uVar6 = _mz_os_file_exists(pcVar9);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
    }
  }
LAB_0002a8c0:
  uVar6 = _mz_stream_open(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x58),
                          *(undefined4 *)(param_1 + 0x40));
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(int *)(param_1 + 0x68) = param_2;
  if ((*(uint *)(param_1 + 0x40) >> 1 & 1) == 0) {
    if ((param_2 != 0) || ((*(uint *)(param_1 + 0x40) & 1) == 0)) goto LAB_0002a94c;
    uVar6 = _mz_stream_read_uint32(*(undefined8 *)(param_1 + 8),&local_34);
    if (local_34 != 0x8074b50) {
      return 0xffffff99;
    }
  }
  else {
    if ((param_2 != 0) || (*(long *)(param_1 + 0x18) < 1)) goto LAB_0002a94c;
    uVar6 = _mz_stream_write_uint32(*(undefined8 *)(param_1 + 8),0x8074b50);
    lVar1 = *(long *)(param_1 + 0x38) + 4;
    *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + lVar1;
    *(long *)(param_1 + 0x38) = lVar1;
  }
  if ((int)uVar6 != 0) {
    return uVar6;
  }
LAB_0002a94c:
  uVar6 = _mz_stream_tell(*(undefined8 *)(param_1 + 8));
  _mz_stream_seek(*(undefined8 *)(param_1 + 8),0,2);
  uVar7 = _mz_stream_tell(*(undefined8 *)(param_1 + 8));
  *(undefined8 *)(param_1 + 0x70) = uVar7;
  _mz_stream_seek(*(undefined8 *)(param_1 + 8),uVar6,0);
  *(undefined4 *)(param_1 + 0x10) = 1;
  return 0;
}


