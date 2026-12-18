/* Address: 00005148 | _HCHookFunctions */

undefined8 _HCHookFunctions(long param_1,uint param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  
  if (___LHHookFunctions == (code *)0x0) {
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      puVar3 = (undefined8 *)(param_1 + 0x10);
      do {
        _MSHookFunction(puVar3[-2],puVar3[-1],*puVar3);
        uVar2 = uVar2 - 1;
        puVar3 = puVar3 + 4;
      } while (uVar2 != 0);
    }
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00005154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*___LHHookFunctions)();
  return uVar1;
}


