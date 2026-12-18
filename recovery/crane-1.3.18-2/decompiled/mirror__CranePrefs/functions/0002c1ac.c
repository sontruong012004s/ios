/* Address: 0002c1ac | _mz_stream_close */

undefined8 _mz_stream_close(long *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (((param_1 == (long *)0x0) || (lVar3 = *param_1, lVar3 == 0)) || (*(long *)(lVar3 + 0x30) == 0)
     ) {
    uVar2 = 0xffffff9a;
  }
  else {
    if ((*(code **)(lVar3 + 8) != (code *)0x0) &&
       (iVar1 = (**(code **)(lVar3 + 8))(param_1), iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0002c210. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*param_1 + 0x30))(param_1);
      return uVar2;
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


