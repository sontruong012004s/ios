/* Address: 000163ec | unregisterSetActiveContainerListeners */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::unregisterSetActiveContainerListeners(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  FUN_0001b660(*(undefined8 *)(param_1 + 8),param_2,2,&PTR___NSConcreteGlobalBlock_00024ea0);
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  _objc_release(uVar1);
  return;
}


