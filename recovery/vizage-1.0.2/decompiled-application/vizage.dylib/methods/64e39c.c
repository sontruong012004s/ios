// Metadata identity: -[VZManager authenticateFaceReturningImage:]
/* Address: 0064e39c | authenticateFaceReturningImage: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::authenticateFaceReturningImage_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined *puStack_58;
  undefined8 uStack_50;
  code *pcStack_48;
  undefined *puStack_40;
  ID IStack_38;
  
  uVar2 = _objc_retain(param_3,param_2,param_3,param_4);
  uVar3 = FUN_0065cd00(param_1);
  if ((uVar3 & 1) == 0) {
    uVar4 = _objc_retainBlock(uVar2);
    uVar5 = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = uVar4;
    _objc_release(uVar5);
    FUN_0065dd60(param_1,extraout_x1,1);
    uVar4 = _CACurrentMediaTime();
    *(undefined8 *)(param_1 + 0x38) = uVar4;
    FUN_0065d600(param_1);
    uVar4 = _dispatch_time(0,100000000);
    puVar1 = PTR___dispatch_main_q_006dc788;
    _objc_retainAutorelease(PTR___dispatch_main_q_006dc788);
    puStack_58 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_50 = _UNK_00690c28;
    pcStack_48 = recovered_64e494;
    puStack_40 = &UNK_006fdc78;
    IStack_38 = param_1;
    _dispatch_after(uVar4,puVar1,&puStack_58);
  }
  _objc_release(uVar2);
  return;
}


