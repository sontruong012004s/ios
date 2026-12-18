/* Address: 0000d704 | FUN_0000d704 */

void FUN_0000d704(long param_1)

{
  *(undefined *)
   (*(long *)(param_1 + 0x20) +
   (long)CRPContainerConfigurationListController::_authenticatedWithBiometrics) = 1;
  FUN_00037d80(*(undefined8 *)(param_1 + 0x20));
  return;
}


