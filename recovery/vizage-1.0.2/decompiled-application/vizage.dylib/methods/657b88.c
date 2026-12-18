// Metadata identity: -[VizageHud getKeyWindow]
/* Address: 00657b88 | getKeyWindow */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VizageHud::getKeyWindow(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined auVar6 [16];
  
  FUN_0065d580(PTR__OBJC_CLASS___NSPredicate_007171c8,param_2,&cf_isKeyWindow__YES);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0065e100(PTR__OBJC_CLASS___UIApplication_00717230);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0065e660();
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0065c6a0(auVar6._0_8_,auVar6._8_8_,uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0065c6c0();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  IVar5 = _objc_autoreleaseReturnValue(uVar4);
  return IVar5;
}


