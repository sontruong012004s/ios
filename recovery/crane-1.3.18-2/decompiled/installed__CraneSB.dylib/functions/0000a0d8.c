/* Address: 0000a0d8 | FUN_0000a0d8 */

undefined8 FUN_0000a0d8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_48;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_opt_class(PTR__OBJC_CLASS___NSString_00029690);
  uVar4 = _objc_opt_isKindOfClass(uVar2,uVar3);
  if ((uVar4 & 1) != 0) {
    uVar3 = _objc_retain(uVar2);
    iVar1 = _isCraneTopic();
    if (iVar1 != 0) {
      local_48 = 0;
      _decodeCraneTopic(uVar3,&local_48,0);
      uVar5 = _objc_retain(local_48);
      uVar6 = (*DAT_00029d98)(param_1,param_2,uVar5);
      _objc_release(uVar5);
      _objc_release(uVar3);
      goto LAB_0000a1a8;
    }
    _objc_release(uVar3);
  }
  uVar6 = (*DAT_00029d98)(param_1,param_2,uVar2);
LAB_0000a1a8:
  _objc_release(uVar2);
  return uVar6;
}


