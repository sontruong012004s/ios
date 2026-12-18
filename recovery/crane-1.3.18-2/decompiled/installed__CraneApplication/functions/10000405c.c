/* Address: 10000405c | application:configurationForConnectingSceneSession:options: */

/* Function Stack Size: 0x28 bytes */

ID AppDelegate::application_configurationForConnectingSceneSession_options_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  
  puVar1 = PTR__OBJC_CLASS___UISceneConfiguration_10000d3d8;
  uVar2 = _objc_retain(param_4);
  uVar3 = _objc_alloc(puVar1);
  FUN_100004720(uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  uVar2 = FUN_100004700(uVar3,extraout_x1,&cf_DefaultConfiguration,uVar4);
  _objc_release(uVar4);
  IVar5 = _objc_autoreleaseReturnValue(uVar2);
  return IVar5;
}


