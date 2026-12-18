/* Address: 00017ca0 | menuWithTitle:subtitle:image:identifier:options:children: */

/* Function Stack Size: 0x40 bytes */

ID CRSubtitleMenu::menuWithTitle_subtitle_image_identifier_options_children_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,
             unsigned_long_long param_7,ID param_8)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  puVar1 = PTR__OBJC_CLASS___UIMenu_00029730;
  auVar5 = _objc_retain(param_4);
  FUN_0001be40(puVar1,auVar5._8_8_,param_3,param_5,param_6,param_7,param_8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = _objc_getClass("CRSubtitleMenu");
  _object_setClass(uVar2,uVar3);
  FUN_0001c800(uVar2,extraout_x1,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  IVar4 = _objc_autoreleaseReturnValue(uVar2);
  return IVar4;
}


