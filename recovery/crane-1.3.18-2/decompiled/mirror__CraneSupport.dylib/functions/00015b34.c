/* Address: 00015b34 | _memory_stream_trim */

undefined8 _memory_stream_trim(long param_1)

{
  undefined8 uVar1;
  
  if (*(code **)(param_1 + 0x30) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00015b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x30))();
    return uVar1;
  }
  return 0xffffffff;
}


