/* Address: 000069d4 | FUN_000069d4 */

void FUN_000069d4(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = _badgeCountStoreGetContainerCount
                    (*(undefined8 *)(param_1 + 0x20),param_2,*(undefined *)(param_1 + 0x38));
  lVar2 = 0x28;
  if (iVar1 < 0) {
    lVar2 = 0x30;
  }
  lVar2 = *(long *)(*(long *)(param_1 + lVar2) + 8);
  *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + iVar1;
  return;
}


