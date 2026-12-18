/* Address: 000259e8 | initWithPath: */

/* Function Stack Size: 0x18 bytes */

ID SSZipArchive::initWithPath_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID local_30;
  undefined *puStack_28;
  
  uVar1 = _objc_retain(param_3);
  puStack_28 = PTR_PTR_000555b8;
  local_30 = param_1;
  IVar2 = _objc_msgSendSuper2(&local_30,PTR_s_init_00054050);
  if (IVar2 != 0) {
    uVar3 = FUN_00035b60(uVar1);
    uVar4 = *(undefined8 *)(IVar2 + 8);
    *(undefined8 *)(IVar2 + 8) = uVar3;
    _objc_release(uVar4);
  }
  _objc_release(uVar1);
  return IVar2;
}


