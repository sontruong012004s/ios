/* Address: 10000b230 | FUN_10000b230 */

void FUN_10000b230(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(param_2);
  iVar1 = _shared_isApplicationProxySupportedByCrane();
  if (iVar1 != 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    FUN_10000bbc0(uVar2);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_10000ba80(uVar3,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar2);
  return;
}


