/* Address: 00016e48 | _pfsec_read_pointer */

undefined8 _pfsec_read_pointer(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = _pfsec_read64();
  if (*(code **)(param_1 + 0x58) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00016e7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x58))(param_1,param_2);
    return uVar1;
  }
  return uVar1;
}


