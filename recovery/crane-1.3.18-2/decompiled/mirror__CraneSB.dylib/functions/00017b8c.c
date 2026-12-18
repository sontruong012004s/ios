/* Address: 00017b8c | actionWithTitle:badgeText:image:identifier:associatedApplicationIdentifier:handler: */

/* Function Stack Size: 0x40 bytes */

ID CRBadgeAction::
   actionWithTitle_badgeText_image_identifier_associatedApplicationIdentifier_handler_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
             ID param_8,undefined4 param_9)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  puVar1 = PTR__OBJC_CLASS___UIAction_00029728;
  uVar2 = _objc_retain(param_7);
  auVar6 = _objc_retain(param_4);
  FUN_0001a960(puVar1,auVar6._8_8_,param_3,param_5,param_6,param_8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = _objc_getClass("CRBadgeAction");
  _object_setClass(uVar3,uVar4);
  auVar7 = _objc_retain(uVar3);
  uVar3 = auVar7._0_8_;
  FUN_0001c4a0(uVar3,auVar7._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  FUN_0001c460(uVar3,extraout_x1,uVar2);
  _objc_release(uVar2);
  _objc_release(uVar3);
  IVar5 = _objc_autoreleaseReturnValue(uVar3);
  return IVar5;
}


