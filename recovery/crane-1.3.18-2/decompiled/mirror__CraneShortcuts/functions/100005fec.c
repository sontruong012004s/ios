/* Address: 100005fec | successWithResolvedContainer: */

/* Function Stack Size: 0x18 bytes */

ID ContainerResolutionResult::successWithResolvedContainer_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ContainerResolutionResult_100011710;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_successWithResolvedObject__100011278);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


