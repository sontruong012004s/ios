/* Address: 100009330 | _execute:whileDaemonWithNameIsRunning: */

/* Function Stack Size: 0x20 bytes */

bool CRHServiceShared::_execute_whileDaemonWithNameIsRunning_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4,ID param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  bool bVar4;
  undefined auVar5 [16];
  
  lVar1 = _objc_retain(param_3);
  auVar5 = _objc_retain(param_4);
  uVar2 = auVar5._0_8_;
  auVar5 = FUN_10000b9a0(param_1,auVar5._8_8_,uVar2);
  uVar3 = auVar5._0_8_;
  if (auVar5._0_4_ == 0) {
    FUN_10000b9c0(param_1,auVar5._8_8_,uVar2);
    uVar3 = FUN_10000b9a0(param_1,extraout_x1,uVar2);
    if ((int)uVar3 == 0) {
      bVar4 = 0;
      goto LAB_1000093a0;
    }
  }
  (**(code **)(lVar1 + 0x10))(lVar1,uVar3);
  bVar4 = 1;
LAB_1000093a0:
  _objc_release(uVar2);
  _objc_release(lVar1);
  return bVar4;
}


