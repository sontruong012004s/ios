/* Address: 100004e48 | handlerForIntent: */

/* Function Stack Size: 0x18 bytes */

ID IntentHandler::handlerForIntent_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  ulong uVar4;
  ID IVar5;
  undefined **ppuVar6;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = FUN_1000060a8("/usr/lib/libsandy.dylib",&DAT_100012008);
  uVar2 = _dlopen(uVar2,2);
  pcVar3 = (code *)_dlsym(uVar2,"libSandy_applyProfile");
  (*pcVar3)("CraneShortcuts");
  _NSLog(&cf_libSandy_applyProfile_>_d);
  uVar2 = FUN_1000060a8("/usr/lib/libcrane.dylib",&DAT_100012408);
  _dlopen(uVar2,2);
  _CraneManagerClass = _NSClassFromString(&cf_CraneManager);
  uVar2 = _objc_opt_class(PTR_PTR_100011678);
  uVar4 = _objc_opt_isKindOfClass(uVar1,uVar2);
  if ((uVar4 & 1) == 0) {
    uVar2 = _objc_opt_class(PTR_PTR_100011688);
    uVar4 = _objc_opt_isKindOfClass(uVar1,uVar2);
    if ((uVar4 & 1) == 0) {
      uVar2 = _objc_opt_class(PTR_PTR_100011698);
      uVar4 = _objc_opt_isKindOfClass(uVar1,uVar2);
      if ((uVar4 & 1) == 0) {
        uVar2 = _objc_opt_class(PTR_PTR_1000116a8);
        uVar4 = _objc_opt_isKindOfClass(uVar1,uVar2);
        if ((uVar4 & 1) == 0) {
          uVar2 = _objc_opt_class(PTR_PTR_1000116b8);
          uVar4 = _objc_opt_isKindOfClass(uVar1,uVar2);
          if ((uVar4 & 1) == 0) {
            uVar2 = 0;
            goto LAB_100004fac;
          }
          ppuVar6 = &PTR_PTR_1000116c0;
        }
        else {
          ppuVar6 = &PTR_PTR_1000116b0;
        }
      }
      else {
        ppuVar6 = &PTR_PTR_1000116a0;
      }
    }
    else {
      ppuVar6 = &PTR_PTR_100011690;
    }
  }
  else {
    ppuVar6 = &PTR_PTR_100011680;
  }
  uVar2 = _objc_alloc_init(*ppuVar6);
LAB_100004fac:
  _objc_release(uVar1);
  IVar5 = _objc_autoreleaseReturnValue(uVar2);
  return IVar5;
}


