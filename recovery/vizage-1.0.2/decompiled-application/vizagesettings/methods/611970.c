// Metadata identity: -[AddFaceViewController captureOutput:didOutputSampleBuffer:fromConnection:]
/* Address: 00611970 | captureOutput:didOutputSampleBuffer:fromConnection: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x28 bytes */

void AddFaceViewController::captureOutput_didOutputSampleBuffer_fromConnection_
               (ID param_1,SEL param_2,ID param_3,opaqueCMSampleBuffer *param_4,ID param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined *puStack_70;
  undefined8 uStack_68;
  code *pcStack_60;
  undefined *puStack_58;
  undefined8 uStack_50;
  ID IStack_48;
  
  uVar2 = _CMSampleBufferGetImageBuffer(param_4);
  auVar6 = _objc_alloc(PTR__OBJC_CLASS___CIImage_006b00e8);
  uVar2 = FUN_00620740(auVar6._0_8_,auVar6._8_8_,uVar2);
  FUN_006219c0(PTR_PTR_006b0060);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_006203a0(auVar6._0_8_,auVar6._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  auVar6 = _objc_alloc(PTR__OBJC_CLASS___CIImage_006b00e8);
  uVar4 = FUN_00620800(auVar6._0_8_,auVar6._8_8_,uVar3);
  uVar5 = *(undefined8 *)(param_1 + (long)_croppedFaceImage);
  *(undefined8 *)(param_1 + (long)_croppedFaceImage) = uVar4;
  _objc_release(uVar5);
  uVar4 = *(undefined8 *)(param_1 + (long)_lastFaceFullImage);
  *(undefined8 *)(param_1 + (long)_lastFaceFullImage) = uVar2;
  uVar2 = _objc_retain(uVar2);
  _objc_release(uVar4);
  puVar1 = PTR___dispatch_main_q_00688670;
  _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
  puStack_70 = PTR___NSConcreteStackBlock_00688290;
  uStack_68 = _UNK_0064a628;
  pcStack_60 = recovered_611ab8;
  puStack_58 = &UNK_006a9760;
  uStack_50 = uVar3;
  IStack_48 = param_1;
  uVar3 = _objc_retain(uVar3);
  _dispatch_async(puVar1,&puStack_70);
  _objc_release(uStack_50);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


