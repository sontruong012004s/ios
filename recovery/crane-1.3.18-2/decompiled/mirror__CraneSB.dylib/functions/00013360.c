/* Address: 00013360 | FUN_00013360 */

void FUN_00013360(long param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined auVar8 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar2 = FUN_0001bca0(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28));
  if ((uVar2 & 1) != 0) {
    iVar1 = _launchApplicationOnContainerSelectionEnabled();
    FUN_0001b500(*(undefined8 *)(param_1 + 0x40));
    auVar8 = _objc_retainAutoreleasedReturnValue();
    uVar3 = auVar8._0_8_;
    if (iVar1 == 0) {
      FUN_0001a6c0(uVar3,auVar8._8_8_,1,0);
    }
    else {
      FUN_0001ab20(uVar3,auVar8._8_8_,*(undefined8 *)(param_1 + 0x40),
                   *(undefined8 *)(param_1 + 0x38));
    }
    _objc_release(uVar3);
    return;
  }
  FUN_0001b500(*(undefined8 *)(param_1 + 0x40));
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a6c0(auVar8._0_8_,auVar8._8_8_,1,0);
  _objc_release(auVar8._0_8_);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  local_60 = PTR___NSConcreteStackBlock_000241d0;
  local_58 = DAT_0001f008;
  local_50 = FUN_000134a4;
  puStack_48 = &DAT_00024bd0;
  uVar7 = *(undefined8 *)(param_1 + 0x40);
  uVar6 = *(undefined8 *)(param_1 + 0x38);
  _objc_retain(uVar6);
  local_40 = uVar6;
  uStack_38 = uVar7;
  FUN_0001c420(uVar3,extraout_x1,uVar4,uVar5,&local_60);
  _objc_release(uVar3);
  _objc_release(local_40);
  return;
}


