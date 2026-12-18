// Selector aliases resolved from original stubs; still pseudocode.
/* Ghidra pseudocode; partial analysis, not original or directly buildable source. */

/* Address: 00007c80 | FUN_00007c80 */

void FUN_00007c80(void)

{
  undefined8 uVar1;
  
  uVar1 = _objc_getClass("FigCaptureClientSessionMonitor");
  _MSHookMessageEx(uVar1,PTR_s__updateClientStateCondition_newV_0000c028,FUN_00007cdc,&DAT_0000c058)
  ;
  uVar1 = _objc_getClass("FigCaptureClientSessionMonitorClient");
  _MSHookMessageEx(uVar1,PTR_s_hasBackgroundCameraAccess_0000c038,FUN_00007d78,&DAT_0000c060);
  return;
}


/* Address: 00007cdc | FUN_00007cdc */

void FUN_00007cdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar2 = _objc_retain(param_4);
  objc_selector_applicationID(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = objc_selector_isEqualToString_(auVar3._0_8_,auVar3._8_8_,&cf_com_apple_springboard);
  _objc_release(auVar3._0_8_);
  if ((iVar1 == 0) || (iVar1 = objc_selector_intValue(uVar2), iVar1 != 0)) {
    (*DAT_0000c058)(param_1,param_2,param_3,uVar2);
  }
  _objc_release(uVar2);
  return;
}


/* Address: 00007d78 | FUN_00007d78 */

undefined8 FUN_00007d78(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  objc_selector_applicationID();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar1 = objc_selector_isEqualToString_(auVar3._0_8_,auVar3._8_8_,&cf_com_apple_springboard);
  _objc_release(auVar3._0_8_);
  if ((uVar1 & 1) != 0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x00007dec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_0000c060)(param_1,param_2);
  return uVar2;
}

