/* Address: 0000c70c | FUN_0000c70c */

void FUN_0000c70c(long param_1,undefined8 param_2)

{
  *(undefined8 *)
   (*(long *)(param_1 + 0x20) + (long)CRPContainerConfigurationListController::_cachedSize) =
       *(undefined8 *)(param_1 + 0x28);
  *(undefined *)
   (*(long *)(param_1 + 0x20) + (long)CRPContainerConfigurationListController::_sizeCached) = 1;
  FUN_00039840(*(undefined8 *)(param_1 + 0x20),param_2,1);
  return;
}


