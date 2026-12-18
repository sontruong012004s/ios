/* Address: 00016240 | _pfsec_arm64_scan_register_write */

bool _pfsec_arm64_scan_register_write
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,long param_4,long param_5)

{
  long lVar1;
  undefined8 local_38;
  
  local_38 = 0;
  _arm64_gen_add_imm(param_2,param_3,7,0,0,0,(long)&local_38 + 4,&local_38);
  lVar1 = _pfsec_find_prev_inst
                    (param_1,param_4 + -4,(ulong)(param_4 - param_5) >> 2,local_38._4_4_,
                     local_38 & 0xffffffff);
  return lVar1 != 0;
}


