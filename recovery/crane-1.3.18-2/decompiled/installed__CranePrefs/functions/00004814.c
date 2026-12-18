/* Address: 00004814 | alertControllerWithTitle:message:preferredStyle: */

/* Function Stack Size: 0x28 bytes */

ID CRPAlertWithLoadingBarController::alertControllerWithTitle_message_preferredStyle_
             (ID param_1,SEL param_2,ID param_3,ID param_4,long_long param_5)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_CRPAlertWithLoadingBarController_00055510;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_alertControllerWithTitle_message_00053aa8);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


