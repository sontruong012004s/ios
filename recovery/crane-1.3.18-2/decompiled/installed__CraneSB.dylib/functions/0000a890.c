/* Address: 0000a890 | FUN_0000a890 */

void FUN_0000a890(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = DAT_00029dc8;
  uVar2 = _objc_retain(param_3);
  (*pcVar1)(param_1,param_2,uVar2);
  _handleUninstall(param_1,uVar2);
  _objc_release(uVar2);
  return;
}


