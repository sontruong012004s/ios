// Metadata identity: -[VZManager captureOutput:didOutputSampleBuffer:fromConnection:]
/* Address: 0064ecb8 | captureOutput:didOutputSampleBuffer:fromConnection: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x28 bytes */

void VZManager::captureOutput_didOutputSampleBuffer_fromConnection_
               (ID param_1,SEL param_2,ID param_3,opaqueCMSampleBuffer *param_4,ID param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 extraout_x1;
  double dVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined8 uStack_48;
  
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  auVar7 = _CMSampleBufferGetImageBuffer(param_4);
  FUN_0065bba0(param_1,auVar7._8_8_,param_4);
  auVar8 = _objc_alloc(PTR__OBJC_CLASS___CIImage_007172f8);
  uVar2 = FUN_0065cb80(auVar8._0_8_,auVar8._8_8_,auVar7._0_8_);
  FUN_0065e120(PTR_PTR_007171e8);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uStack_48 = 0;
  FUN_0065c7a0(auVar7._0_8_,auVar7._8_8_,uVar2,&uStack_48);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  lVar4 = _objc_retain(uStack_48);
  _objc_release(auVar7._0_8_);
  if ((lVar3 != 0 && lVar4 != 0) &&
     (((iVar1 = FUN_0065e540(param_1), iVar1 == 0 ||
       (iVar1 = FUN_0065cda0(param_1,extraout_x1,lVar4), iVar1 != 0)) &&
      (lVar5 = *(long *)(param_1 + 0x30), lVar5 != 0)))) {
    (**(code **)(lVar5 + 0x10))(lVar5,lVar4,lVar3);
    FUN_0065e240(param_1);
  }
  if ((*(long *)(param_1 + 0x30) != 0) &&
     (dVar6 = (double)_CACurrentMediaTime(), _UNK_006953a8 <= dVar6 - *(double *)(param_1 + 0x38)))
  {
    (**(code **)(*(long *)(param_1 + 0x30) + 0x10))(*(long *)(param_1 + 0x30),0,0);
    FUN_0065e240(param_1);
  }
  FUN_0065c340(param_1);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar5 != 0) {
    FUN_0065c340(param_1);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar5 + 0x10))(lVar5,uVar2,lVar4,lVar3);
    _objc_release(lVar5);
  }
  _objc_release(lVar3);
  _objc_release(lVar4);
  _objc_release(uVar2);
  return;
}


