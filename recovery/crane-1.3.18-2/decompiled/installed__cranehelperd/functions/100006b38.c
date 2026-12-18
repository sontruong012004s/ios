/* Address: 100006b38 | FUN_100006b38 */

void FUN_100006b38(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  FUN_10000be80(param_2);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar6._0_8_;
  FUN_10000c1e0(uVar1,auVar6._8_8_,&cf_keychain_access_groups);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar5 = auVar6._8_8_;
  lVar2 = auVar6._0_8_;
  if (lVar2 != 0) {
    FUN_10000baa0(*(undefined8 *)(param_1 + 0x20),uVar5,lVar2);
    uVar5 = extraout_x1;
  }
  FUN_10000c1e0(uVar1,uVar5,&cf_com_apple_security_application_groups);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar5 = auVar6._8_8_;
  lVar3 = auVar6._0_8_;
  if (lVar3 != 0) {
    FUN_10000baa0(*(undefined8 *)(param_1 + 0x20),uVar5,lVar3);
    uVar5 = extraout_x1_00;
  }
  FUN_10000c1e0(uVar1,uVar5,&cf_application_identifier);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  lVar4 = auVar6._0_8_;
  if (lVar4 != 0) {
    FUN_10000ba80(*(undefined8 *)(param_1 + 0x20),auVar6._8_8_,lVar4);
  }
  _objc_release(lVar4);
  _objc_release(lVar3);
  _objc_release(lVar2);
  _objc_release(uVar1);
  return;
}


