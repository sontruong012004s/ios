/* Address: 00012d1c | _macho_replace_code_signature */

undefined8 _macho_replace_code_signature(undefined8 *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  size_t sVar6;
  undefined auStack_60 [12];
  uint local_54;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  local_50 = 0;
  _macho_find_code_signature_bounds(param_1,(long)&local_50 + 4,&local_50);
  local_54 = 0;
  _memory_stream_read(*param_1,(local_50 >> 0x20) + 4,4,&local_54);
  uVar1 = (local_54 & 0xff00ff00) >> 8 | (local_54 & 0xff00ff) << 8;
  local_54 = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar1 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
  uVar5 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
  lVar2 = _memory_stream_get_size(*param_1);
  uVar4 = local_50 >> 0x20;
  sVar6 = (lVar2 - uVar4) - (ulong)local_54;
  if (uVar5 < lVar2 - uVar4) {
    uVar3 = _macho_get_stream(param_1);
    _memory_stream_trim(uVar3,0,lVar2 - (local_50 >> 0x20));
    uVar4 = local_50 >> 0x20;
  }
  _macho_write_at_offset(param_1,uVar4,uVar5,param_2);
  (*(code *)PTR____chkstk_darwin_000202e0)();
  _bzero(auStack_60 + -(sVar6 + 0xf & 0xfffffffffffffff0),sVar6);
  _macho_write_at_offset
            (param_1,(local_50 >> 0x20) + uVar5,sVar6,
             auStack_60 + -(sVar6 + 0xf & 0xfffffffffffffff0));
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


