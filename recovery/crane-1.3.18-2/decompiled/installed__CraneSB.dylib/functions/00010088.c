/* Address: 00010088 | FUN_00010088 */

undefined8 FUN_00010088(void)

{
  undefined8 uVar1;
  
  if ((_preventDismissingForceTouchMenu & 1) != 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000100a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_00029f08)();
  return uVar1;
}


