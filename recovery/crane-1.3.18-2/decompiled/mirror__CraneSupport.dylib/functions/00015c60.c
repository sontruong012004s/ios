/* Address: 00015c60 | _memory_stream_get_raw_pointer */

undefined8 _memory_stream_get_raw_pointer(long param_1)

{
  undefined8 uVar1;
  
  if (*(code **)(param_1 + 0x28) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00015c68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x28))();
    return uVar1;
  }
  return 0;
}


