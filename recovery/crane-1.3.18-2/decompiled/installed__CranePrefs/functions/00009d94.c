/* Address: 00009d94 | openPathForSpecifier: */

/* Function Stack Size: 0x18 bytes */

void CRPBrowseContainerListController::openPathForSpecifier_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  undefined auVar6 [16];
  
  FUN_00037ae0(param_3,param_2,&cf_pathToOpen);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
  FUN_00034e20(PTR__OBJC_CLASS___NSCharacterSet_00055338);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00039160(uVar2,auVar5._8_8_,auVar5._0_8_);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00039300(puVar1,auVar6._8_8_,&cf________);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  _objc_release(auVar5._0_8_);
  FUN_00034e40(PTR__OBJC_CLASS___NSURL_00055320,extraout_x1,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00038de0(PTR__OBJC_CLASS___UIApplication_00055340);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00037700(auVar5._0_8_,auVar5._8_8_,uVar4,PTR____NSDictionary0__struct_00048248,0);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


