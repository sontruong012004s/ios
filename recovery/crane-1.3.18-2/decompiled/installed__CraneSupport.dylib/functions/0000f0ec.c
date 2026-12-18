/* Address: 0000f0ec | _patchfindSecurityd */

int _patchfindSecurityd(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  stat sStack_f0;
  
  _safe_getExecutablePath();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar1 = __dyld_image_count();
  if (iVar1 != 0) {
    uVar12 = 0;
    do {
      _objc_retainAutorelease(uVar4);
      pcVar5 = (char *)FUN_000190a0();
      pcVar6 = (char *)__dyld_get_image_name(uVar12);
      iVar1 = _strcmp(pcVar5,pcVar6);
      if (iVar1 == 0) {
        lVar7 = __dyld_get_image_vmaddr_slide(uVar12);
        _objc_retainAutorelease(uVar4);
        pcVar5 = (char *)FUN_000190a0();
        iVar1 = _open(pcVar5,0);
        if (-1 < iVar1) {
          iVar3 = _fstat(iVar1,&sStack_f0);
          if (iVar3 == 0) {
            uVar8 = _mmap(0,sStack_f0.st_size,1,&DAT_00002001,iVar1,0);
            _close(iVar1);
            lVar9 = _buffered_stream_init_from_buffer(uVar8,sStack_f0.st_size,0);
            if ((lVar9 != 0) && (lVar9 = _fat_init_from_memory_stream(), lVar9 != 0)) {
              lVar10 = _fat_find_preferred_slice();
              if (lVar10 == 0) {
                iVar1 = -1;
              }
              else {
                lVar11 = _find_func_with_oslogstring_xref(lVar10,"%@: returning error: %@");
                _securityd_xpc_dictionary_handler = lVar11 + lVar7;
                lVar11 = _find_func_with_cfstring_xref(lVar10,"unsupported match attribute");
                __SecItemCopyMatching = lVar11 + lVar7;
                lVar11 = _find_func_with_cfstring_xref(lVar10,"q_row_id");
                __SecItemAdd = lVar11 + lVar7;
                lVar11 = _find_func_with_cfstring_xref(lVar10,"value ref not supported by delete");
                __SecItemDelete = lVar11 + lVar7;
                lVar10 = _find_func_with_cfstring_xref(lVar10,"return data not supported by update")
                ;
                __SecItemUpdate = lVar10 + lVar7;
                iVar1 = -(uint)((((lVar7 == _securityd_xpc_dictionary_handler ||
                                  lVar7 == __SecItemCopyMatching) || lVar7 == __SecItemAdd) ||
                                lVar7 == __SecItemDelete) || lVar10 == 0);
              }
              _fat_free(lVar9);
              _munmap(uVar8,sStack_f0.st_size);
              goto LAB_0000f1a4;
            }
          }
          else {
            _close(iVar1);
          }
        }
        break;
      }
      uVar12 = uVar12 + 1;
      uVar2 = __dyld_image_count();
    } while (uVar12 < uVar2);
  }
  iVar1 = -1;
LAB_0000f1a4:
  _objc_release(uVar4);
  return iVar1;
}


