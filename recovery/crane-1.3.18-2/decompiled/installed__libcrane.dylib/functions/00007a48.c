/* Address: 00007a48 | gameCenter_setActiveAccount:andDontKillApplication: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::gameCenter_setActiveAccount_andDontKillApplication_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  cfstringStruct *pcVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined auVar6 [16];
  
  pcVar2 = (cfstringStruct *)_objc_retain(param_3);
  auVar4 = _objc_retain(param_4);
  if ((pcVar2 == (cfstringStruct *)0x0) ||
     (uVar3 = FUN_0000ee40(param_1,auVar4._8_8_,pcVar2), (uVar3 & 1) == 0)) {
    _objc_release(pcVar2);
    pcVar2 = &cf_DEFAULT;
  }
  iVar1 = __sanityCheckString(pcVar2,0);
  if (iVar1 != 0) {
    FUN_0000ede0(param_1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    auVar6 = FUN_0000f0a0(pcVar2,auVar5._8_8_,auVar5._0_8_);
    if ((auVar6 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      FUN_0000f6e0(param_1,auVar6._8_8_,pcVar2,&cf_activeGameCenterAccount);
      FUN_0000ee60(param_1,extraout_x1,auVar4._0_8_);
    }
    _objc_release(auVar5._0_8_);
  }
  _objc_release(auVar4._0_8_);
  _objc_release(pcVar2);
  return;
}


