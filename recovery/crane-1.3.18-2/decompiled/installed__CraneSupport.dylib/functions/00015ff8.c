/* Address: 00015ff8 | _pfsec_arm64_resolve_adrp_ldr_str_add_reference_auto */

undefined8
_pfsec_arm64_resolve_adrp_ldr_str_add_reference_auto(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  uVar2 = _pfsec_read32();
  iVar1 = _arm64_dec_ldr_imm(uVar2,0,&local_40,0,0,0);
  if (((iVar1 != 0) && (iVar1 = _arm64_dec_str_imm(uVar2,0,&local_40,0,0,0), iVar1 != 0)) &&
     (iVar1 = _arm64_dec_add_imm(uVar2,0,&local_40,0), iVar1 != 0)) {
    return 0;
  }
  local_48 = 0;
  _arm64_gen_adr_p(0x101,0,0,0,0,local_40,local_38,(long)&local_48 + 4,&local_48);
  lVar3 = _pfsec_find_prev_inst(param_1,param_2,100,local_48._4_4_,local_48 & 0xffffffff);
  if (lVar3 == 0) {
    uVar2 = 0xffffffffffffffff;
  }
  else {
    uVar2 = _pfsec_arm64_resolve_adrp_ldr_str_add_reference(param_1,lVar3,param_2);
  }
  return uVar2;
}


