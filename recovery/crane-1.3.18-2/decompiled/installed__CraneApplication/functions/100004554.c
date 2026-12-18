/* Address: 100004554 | confirmationRequiredWithApplicationToConfirm: */

/* Function Stack Size: 0x18 bytes */

ID ApplicationResolutionResult::confirmationRequiredWithApplicationToConfirm_
             (ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ApplicationResolutionResult_10000d418;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_confirmationRequiredWithObjectTo_10000d078);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


