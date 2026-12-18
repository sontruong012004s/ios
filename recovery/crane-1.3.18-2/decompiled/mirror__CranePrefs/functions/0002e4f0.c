/* Address: 0002e4f0 | _mz_zip_writer_add_path */

undefined8
_mz_zip_writer_add_path
          (long param_1,char *param_2,char *param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined *puVar9;
  char *pcVar10;
  byte *pbVar11;
  char *local_870;
  char cStack_868;
  undefined auStack_867 [1022];
  undefined local_469;
  undefined local_468 [1024];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00048360;
  local_870 = (char *)0x0;
  pcVar3 = _strrchr(param_2,0x2a);
  if (pcVar3 == (char *)0x0) {
    iVar1 = _mz_os_is_dir(param_2);
    pcVar3 = param_2;
    if (param_3 != (char *)0x0) {
      pcVar3 = param_3;
    }
    pcVar10 = param_2;
    if ((int)param_4 == 0) {
      if ((pcVar3 == param_2) && (iVar1 != 0)) {
        iVar2 = _mz_path_get_filename(param_2,&local_870);
        pcVar10 = local_870;
        if (iVar2 != 0) {
          pcVar10 = param_2;
        }
      }
      else {
        sVar4 = _strlen(pcVar3);
        pcVar10 = param_2 + sVar4;
      }
    }
    if (((*(char *)(param_1 + 0x12d) == '\0') && (*(char *)(param_1 + 300) == '\0')) &&
       (iVar2 = _mz_os_is_symlink(param_2), iVar2 == 0)) {
LAB_0002e638:
      uVar7 = 0;
      goto LAB_0002e700;
    }
    if (*pcVar10 == '\0') {
      uVar7 = 0;
    }
    else {
      uVar7 = _mz_zip_writer_add_file(param_1,param_2,pcVar10);
    }
    if ((iVar1 != 0) ||
       ((*(char *)(param_1 + 0x12d) != '\0' && (iVar1 = _mz_os_is_symlink(param_2), iVar1 == 0))))
    goto LAB_0002e700;
    puVar9 = (undefined *)0x0;
  }
  else {
    pcVar3 = &cStack_868;
    _strncpy(&cStack_868,param_2,0x3ff);
    local_469 = 0;
    _mz_path_remove_filename(&cStack_868);
    sVar4 = _strlen(&cStack_868);
    puVar9 = auStack_867 + sVar4;
    param_2 = &cStack_868;
  }
  lVar5 = _mz_os_open_dir(param_2);
  if (lVar5 == 0) {
    uVar7 = 0xffffff95;
  }
  else {
LAB_0002e58c:
    do {
      do {
        lVar6 = _mz_os_read_dir(lVar5);
        if (lVar6 == 0) {
          _mz_os_close_dir(lVar5);
          goto LAB_0002e638;
        }
        pbVar11 = (byte *)(lVar6 + 0x15);
        uVar8 = *pbVar11 - 0x2e;
        if (uVar8 == 0) {
          if (*(byte *)(lVar6 + 0x16) == 0) goto LAB_0002e58c;
          uVar8 = *(byte *)(lVar6 + 0x16) - 0x2e;
          if (uVar8 == 0) {
            uVar8 = (uint)*(byte *)(lVar6 + 0x17);
          }
        }
      } while (uVar8 == 0);
      local_468[0] = 0;
      _mz_path_combine(local_468,param_2,0x400);
      _mz_path_combine(local_468,pbVar11,0x400);
    } while (((((int)param_5 == 0) && (iVar1 = _mz_os_is_dir(local_468), iVar1 == 0)) ||
             ((puVar9 != (undefined *)0x0 &&
              (iVar1 = _mz_path_compare_wc(pbVar11,puVar9,1), iVar1 != 0)))) ||
            (uVar7 = _mz_zip_writer_add_path(param_1,local_468,pcVar3,param_4,param_5),
            (int)uVar7 == 0));
  }
LAB_0002e700:
  if (*(long *)PTR____stack_chk_guard_00048360 == local_68) {
    return uVar7;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


