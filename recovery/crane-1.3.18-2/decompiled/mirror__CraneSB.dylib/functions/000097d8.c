/* Address: 000097d8 | FUN_000097d8 */

void FUN_000097d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar8 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = FUN_000072f0(uVar2);
  if (iVar1 != 0) {
    iVar1 = FUN_0000cfbc();
    if (iVar1 == 0) {
      _crane_presentApsdRegistrationError(uVar2);
    }
    else {
      FUN_0001a6a0(param_1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar5 = FUN_0001c0c0();
      _objc_release(uVar4);
      FUN_0001c940(PTR_PTR_000296a8);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001aa00(auVar8._0_8_,auVar8._8_8_,uVar5);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar8._0_8_);
      if (lVar6 != 0) {
        _buildCraneTopic(uVar2,lVar6);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        iVar1 = _CRObjHasIvar(param_1,"_bundleIdentifierToSourceDescription");
        if (iVar1 == 0) {
          (*DAT_00029d50)(param_1,param_2,uVar4,uVar3);
        }
        else {
          FUN_0001cd80(param_1,extraout_x1,&cf__bundleIdentifierToSourceDescription);
          auVar8 = _objc_retainAutoreleasedReturnValue();
          uVar5 = auVar8._0_8_;
          FUN_0001bfc0(uVar5,auVar8._8_8_,uVar2);
          auVar8 = _objc_retainAutoreleasedReturnValue();
          lVar7 = auVar8._0_8_;
          if (lVar7 == 0) {
            _objc_release(uVar5);
            _objc_release(uVar4);
            goto LAB_0000997c;
          }
          FUN_0001c780(uVar5,auVar8._8_8_,lVar7,uVar4);
          (*DAT_00029d50)(param_1,param_2,uVar4,uVar3);
          FUN_0001c200(uVar5,extraout_x1_00,uVar4);
          _objc_release(lVar7);
          _objc_release(uVar5);
        }
        _objc_release(uVar4);
        _objc_release(lVar6);
        goto LAB_000099a0;
      }
LAB_0000997c:
      _objc_release(lVar6);
    }
  }
  (*DAT_00029d50)(param_1,param_2,uVar2,uVar3);
LAB_000099a0:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


