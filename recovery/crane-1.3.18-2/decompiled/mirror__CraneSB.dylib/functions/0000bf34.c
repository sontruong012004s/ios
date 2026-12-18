/* Address: 0000bf34 | FUN_0000bf34 */

void FUN_0000bf34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  lVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  _NSClassFromString(&cf_UNSUserNotificationServer);
  FUN_0001c940();
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd80(auVar6._0_8_,auVar6._8_8_,&cf__remoteNotificationService);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uVar5 = auVar7._8_8_;
  lVar4 = auVar7._0_8_;
  if (lVar4 != 0) {
    if ((lVar2 == 0) ||
       (iVar1 = FUN_0001bca0(lVar2,uVar5,&cf_DEFAULT), uVar5 = extraout_x1, iVar1 != 0)) {
      FUN_0001bc40(lVar4,uVar5,uVar3);
    }
    else {
      _buildCraneTopic(uVar3,lVar2);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001bc40(lVar4,auVar7._8_8_,auVar7._0_8_);
      _objc_release(auVar7._0_8_);
    }
  }
  _objc_release(lVar4);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  _objc_release(lVar2);
  return;
}


