/* Address: 100004ffc | getIdentifiersOfAllSupportedApplicationsAndReply: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::getIdentifiersOfAllSupportedApplicationsAndReply_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _objc_retain(param_3,param_2,param_3,param_4);
  _shared_identifiersOfAllSupportedApplications();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  (**(code **)(lVar1 + 0x10))(lVar1,uVar2);
  _objc_release(lVar1);
  _objc_release(uVar2);
  return;
}


