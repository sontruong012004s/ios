/* Address: 00007574 | gameCenter_setAvailableAccounts: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::gameCenter_setAvailableAccounts_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = _sanityCheckArray();
  if (iVar1 != 0) {
    FUN_0000f6e0(param_1,extraout_x1,uVar2,&cf_gameCenterAccounts);
  }
  _objc_release(uVar2);
  return;
}


