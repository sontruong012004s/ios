/* Address: 00009c30 | FUN_00009c30 */

undefined8 FUN_00009c30(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = _isCraneTopic();
  if (iVar1 != 0) {
    local_38 = 0;
    _decodeCraneTopic(uVar2,&local_38,0);
    _objc_release(uVar2);
    uVar2 = _objc_retain(local_38);
  }
  uVar3 = (*DAT_00029d68)(param_1,param_2,uVar2);
  _objc_release(uVar2);
  return uVar3;
}


