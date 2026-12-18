/* Address: 0002c28c | _mz_stream_create */

undefined8 _mz_stream_create(long param_1,long param_2)

{
  undefined8 uVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && (*(code **)(param_2 + 0x40) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0002c29c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_2 + 0x40))();
    return uVar1;
  }
  return 0;
}


