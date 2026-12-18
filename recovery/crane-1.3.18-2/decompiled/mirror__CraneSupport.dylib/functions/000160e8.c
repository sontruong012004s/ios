/* Address: 000160e8 | _pfsec_arm64_resolve_stub */

long _pfsec_arm64_resolve_stub(undefined8 *param_1,long param_2)

{
  long lVar1;
  long local_78;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  _pfsec_read_at_address(param_1,param_2,&local_54,0xc);
  _arm64_gen_adr_p(0x101,0,0,0,0,6,0x10,&local_60,&local_6c);
  _arm64_gen_ldr_imm(0,3,6,0x10,6,0x10,0,0,&local_5c,&local_68);
  local_58 = 0xd61f0200;
  local_64 = 0xffffffff;
  if (((((local_6c & local_54) == local_60) || ((local_68 & local_50) == local_5c)) ||
      (local_4c == -0x29e0fe00)) &&
     (lVar1 = _pfsec_arm64_resolve_adrp_ldr_str_add_reference(param_1,param_2,param_2 + 4),
     lVar1 != 0)) {
    local_78 = 0;
    _macho_read_at_vmaddr(*param_1,lVar1,8,&local_78);
    param_2 = local_78;
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_48) {
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


