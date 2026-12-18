/* Address: 0000f8b4 | _initUIMenuHooks */

void _initUIMenuHooks(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined *puVar3;
  code *pcVar4;
  undefined8 *puVar5;
  
  puVar3 = PTR_s_initWithTitle_image_imageName_id_00029588;
  iVar1 = FUN_0001bbc0(PTR__OBJC_CLASS___UIMenu_00029730,param_2,
                       PTR_s_initWithTitle_image_imageName_id_00029588);
  uVar2 = _objc_getClass("UIMenu");
  if (iVar1 == 0) {
    pcVar4 = FUN_0000fa8c;
    puVar5 = &DAT_00029ef8;
    puVar3 = PTR_s_initWithTitle_image_identifier_o_00029590;
  }
  else {
    pcVar4 = FUN_0000f928;
    puVar5 = &DAT_00029ef0;
  }
  _MSHookMessageEx(uVar2,puVar3,pcVar4,puVar5);
  return;
}


