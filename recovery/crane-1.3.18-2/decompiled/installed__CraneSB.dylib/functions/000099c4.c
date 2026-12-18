/* Address: 000099c4 | FUN_000099c4 */

void FUN_000099c4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined auVar7 [16];
  
  uVar3 = _objc_retain(param_3);
  iVar2 = FUN_000072f0();
  if ((iVar2 != 0) && (iVar2 = FUN_0000cfbc(), iVar2 != 0)) {
    FUN_0001a6a0(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar5 = FUN_0001c0c0();
    _objc_release(uVar4);
    FUN_0001c940(PTR_PTR_000296a8);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001aa00(auVar7._0_8_,auVar7._8_8_,uVar5);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    pcVar1 = DAT_00029d58;
    if (lVar6 != 0) {
      _buildCraneTopic(uVar3,lVar6);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      (*pcVar1)(param_1,param_2,uVar4);
      _objc_release(uVar4);
      _objc_release(lVar6);
      goto LAB_00009ab4;
    }
  }
  (*DAT_00029d58)(param_1,param_2,uVar3);
LAB_00009ab4:
  _objc_release(uVar3);
  return;
}


