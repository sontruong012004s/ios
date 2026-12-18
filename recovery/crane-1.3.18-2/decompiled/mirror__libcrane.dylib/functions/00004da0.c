/* Address: 00004da0 | _setXPCUnsandboxHandler: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::_setXPCUnsandboxHandler_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retainBlock(param_3,param_2,param_3,param_4);
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  _objc_release(uVar2);
  return;
}


