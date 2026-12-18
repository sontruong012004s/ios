/* Address: 00012188 | _csd_code_directory_calculate_hash */

void _csd_code_directory_calculate_hash(long param_1,undefined8 *param_2)

{
  CC_LONG len;
  undefined8 uVar1;
  void *data;
  byte local_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 local_58;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000202f8;
  uVar1 = 0xffffffff;
  if ((param_1 != 0) && (param_2 != (undefined8 *)0x0)) {
    len = _csd_blob_get_size(param_1);
    data = (void *)_memory_stream_get_raw_pointer(*(undefined8 *)(param_1 + 0x10));
    local_68 = 0;
    _csd_blob_read(param_1,0x25,1,&local_68);
    if (local_68 - 2 < 2) {
      _CC_SHA256(data,len,&local_68);
    }
    else if (local_68 == 4) {
      _CC_SHA384(data,len,&local_68);
    }
    else {
      if (local_68 != 1) {
        uVar1 = 0xffffffff;
        goto LAB_0001225c;
      }
      _CC_SHA1(data,len,&local_68);
    }
    uVar1 = 0;
    param_2[1] = uStack_60;
    *param_2 = CONCAT71(uStack_67,local_68);
    *(undefined4 *)(param_2 + 2) = local_58;
  }
LAB_0001225c:
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}


