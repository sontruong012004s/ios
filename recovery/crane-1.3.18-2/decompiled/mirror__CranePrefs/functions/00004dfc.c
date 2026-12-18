/* Address: 00004dfc | containersForApplication */

/* Function Stack Size: 0x10 bytes */

ID CRPApplicationConfigurationListController::containersForApplication(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = FUN_00037640(*(undefined8 *)(param_1 + (long)_applicationSettings),param_2,&cf_Containers)
  ;
  return IVar1;
}


