/* Address: 00006ad8 | _badgeCountStoreSetAppDict */

void _badgeCountStoreSetAppDict(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  if (param_2 != 0) {
    uVar1 = _objc_retain();
    auVar2 = FUN_0001b120(param_2);
    FUN_0001c780(DAT_00029d00,auVar2._8_8_,auVar2._0_8_,uVar1);
    _objc_release(uVar1);
    _objc_release(auVar2._0_8_);
    FUN_0000ce28();
    return;
  }
  return;
}


