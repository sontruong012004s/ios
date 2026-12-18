/* Address: 000113a4 | setValue: */

/* Function Stack Size: 0x18 bytes */

void CRPMultiBackupContainerSelectionCell::setValue_(ID param_1,SEL param_2,ID param_3)

{
  cfstringStruct *pcVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined auVar8 [16];
  ID local_70;
  undefined *puStack_68;
  ID local_60;
  undefined *puStack_58;
  ID local_50;
  undefined *puStack_48;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_opt_class(PTR__OBJC_CLASS___NSArray_000553b0);
  uVar5 = _objc_opt_isKindOfClass(uVar3,uVar4);
  if ((uVar5 & 1) == 0) {
    puStack_68 = PTR_PTR_00055550;
    local_70 = param_1;
    _objc_msgSendSuper2(&local_70,PTR_s_setValue__000551b8,uVar3);
  }
  else {
    uVar4 = _objc_retain(uVar3);
    lVar6 = FUN_00035b80();
    puVar2 = PTR__OBJC_CLASS___NSString_000552c8;
    if (lVar6 == 0) {
      puStack_58 = PTR_PTR_00055550;
      local_60 = param_1;
      _objc_msgSendSuper2(&local_60,PTR_s_setValue__000551b8,&cf___);
    }
    else {
      FUN_00035b80(uVar4);
      uVar5 = FUN_00035b80(uVar4);
      pcVar1 = &cf_CONTAINERS;
      if (uVar5 < 2) {
        pcVar1 = &cf_CONTAINER;
      }
      _localize(pcVar1);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_00039300(puVar2,auVar8._8_8_,&cf__zd__);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      puStack_48 = PTR_PTR_00055550;
      local_50 = param_1;
      _objc_msgSendSuper2(&local_50,PTR_s_setValue__000551b8,uVar7);
      _objc_release(uVar7);
      _objc_release(auVar8._0_8_);
    }
    _objc_release(uVar4);
  }
  _objc_release(uVar3);
  return;
}


