/* Address: 100004fa4 | getDisplayNameOfApplicationWithIdentifier:reply: */

/* Function Stack Size: 0x20 bytes */

void CRHGlobalService::getDisplayNameOfApplicationWithIdentifier_reply_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _objc_retain(param_4);
  _shared_displayNameForApplicationWithIdentifier(param_3);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  (**(code **)(lVar1 + 0x10))(lVar1,uVar2);
  _objc_release(lVar1);
  _objc_release(uVar2);
  return;
}


