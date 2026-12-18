// Metadata identity: -[CaptureDelegate captureOutput:didOutputSampleBuffer:fromConnection:]
/* Address: 00267940 | captureOutput:didOutputSampleBuffer:fromConnection: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x28 bytes */

void CaptureDelegate::captureOutput_didOutputSampleBuffer_fromConnection_
               (ID param_1,SEL param_2,ID param_3,opaqueCMSampleBuffer *param_4,ID param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _CMSampleBufferGetImageBuffer(param_4);
  _CVBufferRetain();
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  _objc_sync_enter(param_1);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 8) = 1;
  _objc_sync_exit(param_1);
  _CVBufferRelease(uVar2);
  return;
}


