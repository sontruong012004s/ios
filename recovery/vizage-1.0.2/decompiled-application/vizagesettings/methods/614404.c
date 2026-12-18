// Metadata identity: -[VZManager isFaceReal:]
/* Address: 00614404 | isFaceReal: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool VZManager::isFaceReal_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_3);
  lVar5 = *(long *)(param_1 + 0x28);
  if (lVar5 == 0) {
    uVar3 = _objc_alloc_init(PTR_PTR_006b0148);
    uVar4 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    _objc_release(uVar4);
    lVar5 = *(long *)(param_1 + 0x28);
  }
  auVar6 = _objc_alloc(PTR__OBJC_CLASS___CIImage_006b00e8);
  auVar6 = FUN_00620800(auVar6._0_8_,auVar6._8_8_,uVar2);
  bVar1 = FUN_00620900(lVar5,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  return bVar1;
}


