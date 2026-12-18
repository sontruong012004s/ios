/* Address: 100005fa8 | confirmationRequiredWithApplicationToConfirm: */

/* Function Stack Size: 0x18 bytes */

ID ApplicationResolutionResult::confirmationRequiredWithApplicationToConfirm_
             (ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ApplicationResolutionResult_100011708;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_confirmationRequiredWithObjectTo_100011288);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


