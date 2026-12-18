/* Address: 0000e504 | _revertModificationsToClientInfo */

void _revertModificationsToClientInfo(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = param_2;
  _CFRelease(uVar1);
  return;
}


