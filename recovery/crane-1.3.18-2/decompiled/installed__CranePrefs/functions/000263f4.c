/* Address: 000263f4 | _dateWithMSDOSFormat: */

/* Function Stack Size: 0x14 bytes */

ID SSZipArchive::_dateWithMSDOSFormat_(ID param_1,SEL param_2,unsigned_int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined auVar4 [16];
  
  auVar4 = _objc_alloc_init(PTR__OBJC_CLASS___NSDateComponents_000554e8);
  uVar1 = auVar4._0_8_;
  FUN_00038dc0(uVar1,auVar4._8_8_,(param_3 >> 0x19) + 0x7bc);
  FUN_00038880(uVar1,extraout_x1,param_3 >> 0x15 & 0xf);
  FUN_00038540(uVar1,extraout_x1_00,param_3 >> 0x10 & 0x1f);
  FUN_00038740(uVar1,extraout_x1_01,param_3 >> 0xb & 0x1f);
  FUN_00038840(uVar1,extraout_x1_02,param_3 >> 5 & 0x3f);
  FUN_00038b20(uVar1,extraout_x1_03,(param_3 & 0x1f) << 1);
  FUN_00034fc0(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00035e40(auVar4._0_8_,auVar4._8_8_,uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


