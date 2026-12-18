/* Address: 0002c2f4 | _mz_stream_raw_is_open */

undefined8 _mz_stream_raw_is_open(long param_1)

{
  undefined8 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  
  if (((*(long **)(param_1 + 8) != (long *)0x0) && (lVar2 = **(long **)(param_1 + 8), lVar2 != 0))
     && (UNRECOVERED_JUMPTABLE = *(code **)(lVar2 + 8), UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0002c30c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  return 0xffffffff;
}


