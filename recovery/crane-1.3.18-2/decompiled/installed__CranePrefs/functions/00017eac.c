/* Address: 00017eac | completionBlock */

/* Function Stack Size: 0x10 bytes */

ID CRPRestoreContainerMatchController::completionBlock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_completionBlock);
}


