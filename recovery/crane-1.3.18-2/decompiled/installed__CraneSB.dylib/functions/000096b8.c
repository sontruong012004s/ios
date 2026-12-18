/* Address: 000096b8 | FUN_000096b8 */

void FUN_000096b8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  (*DAT_00029d40)(param_1,param_2,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


