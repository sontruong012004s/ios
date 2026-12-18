/* Address: 0002bce8 | _mz_stream_seek */

undefined8 _mz_stream_seek(long *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (((param_1 == (long *)0x0) || (lVar3 = *param_1, lVar3 == 0)) || (*(long *)(lVar3 + 0x28) == 0)
     ) {
    uVar2 = 0xffffff9a;
  }
  else if ((*(code **)(lVar3 + 8) == (code *)0x0) ||
          (iVar1 = (**(code **)(lVar3 + 8))(param_1), iVar1 != 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    if ((-1 < param_2) || ((int)param_3 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0002bd78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3);
      return uVar2;
    }
    uVar2 = 0xffffff8f;
  }
  return uVar2;
}


