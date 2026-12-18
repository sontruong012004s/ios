/* Address: 00017110 | unregisterAllEvents */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::unregisterAllEvents(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  FUN_0001b660(*(undefined8 *)(param_1 + 0x10),param_2,2,&PTR___NSConcreteGlobalBlock_00024f00);
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  _objc_release(uVar1);
  return;
}


