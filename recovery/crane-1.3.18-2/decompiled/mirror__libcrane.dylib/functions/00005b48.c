/* Address: 00005b48 | FUN_00005b48 */

void FUN_00005b48(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  auVar5 = _objc_retain(param_2);
  uVar1 = auVar5._0_8_;
  FUN_0000f280(uVar1,auVar5._8_8_,&cf_identifier);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _containerWithIdentifierInArray(uVar2,*(undefined8 *)(param_1 + 0x20));
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar5._8_8_;
  lVar3 = auVar5._0_8_;
  if ((lVar3 == 0) ||
     (auVar5 = FUN_0000f080(uVar1,uVar4,lVar3), uVar4 = auVar5._8_8_,
     (auVar5 & (undefined  [16])0x1) == (undefined  [16])0x0)) {
    FUN_0000e600(*(undefined8 *)(param_1 + 0x28),uVar4,uVar2);
  }
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


