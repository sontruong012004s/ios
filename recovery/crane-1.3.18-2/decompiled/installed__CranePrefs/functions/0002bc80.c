/* Address: 0002bc80 | _mz_stream_tell */

undefined8 _mz_stream_tell(long *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (((param_1 == (long *)0x0) || (lVar3 = *param_1, lVar3 == 0)) || (*(long *)(lVar3 + 0x20) == 0)
     ) {
    uVar2 = 0xffffffffffffff9a;
  }
  else {
    if ((*(code **)(lVar3 + 8) != (code *)0x0) &&
       (iVar1 = (**(code **)(lVar3 + 8))(param_1), iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0002bce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*param_1 + 0x20))(param_1);
      return uVar2;
    }
    uVar2 = 0xffffffffffffffff;
  }
  return uVar2;
}


