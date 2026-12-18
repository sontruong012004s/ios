/* Address: 0001587c | _memory_stream_expand */

undefined8 _memory_stream_expand(long param_1)

{
  undefined8 uVar1;
  
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00015884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x38))();
    return uVar1;
  }
  return 0xffffffff;
}


