// Metadata identity: -[CvVideoCamera stop]
/* Address: 0026c01c | stop */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::stop(ID param_1,SEL param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  cfstringStruct *pcVar5;
  ID IStack_30;
  undefined *puStack_28;
  
  iVar2 = _objc_msgSend(param_1,PTR_s_running_00716aa0);
  if (iVar2 != 0) {
    puStack_28 = PTR_PTR_00717360;
    IStack_30 = param_1;
    _objc_msgSendSuper2(&IStack_30,PTR_s_stop_00716ea8);
    _objc_release(*(undefined8 *)(param_1 + (long)_videoDataOutput));
    if (*(long *)(param_1 + (long)_videoDataOutputQueue) != 0) {
      _dispatch_release();
    }
    iVar2 = _objc_msgSend(param_1,PTR_s_recordVideo_007169e0);
    puVar1 = PTR_s_recordAssetWriter_007169c8;
    if (iVar2 != 0) {
      lVar3 = _objc_msgSend(param_1,PTR_s_recordAssetWriter_007169c8);
      if (lVar3 != 0) {
        uVar4 = _objc_msgSend(param_1,puVar1);
        lVar3 = _objc_msgSend(uVar4,PTR_s_status_00716e88);
        if (lVar3 == 1) {
          uVar4 = _objc_msgSend(param_1,puVar1);
          _objc_msgSend(uVar4,PTR_s_finishWriting_00716280);
          pcVar5 = &cf__Camera_recordingstopped;
        }
        else {
          pcVar5 = &cf__Camera_RecordingError_assetwriterstatusisnotwriting;
        }
        _NSLog(pcVar5);
        _objc_release(*(undefined8 *)(param_1 + (long)_recordAssetWriter));
      }
      _objc_release(*(undefined8 *)(param_1 + (long)_recordAssetWriterInput));
      _objc_release(*(undefined8 *)(param_1 + (long)_recordPixelBufferAdaptor));
    }
    puVar1 = PTR_s_customPreviewLayer_00715ff8;
    lVar3 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_00715ff8);
    if (lVar3 != 0) {
      uVar4 = _objc_msgSend(param_1,puVar1);
      _objc_msgSend(uVar4,PTR_s_removeFromSuperlayer_007169f0);
      _objc_msgSend(param_1,PTR_s_setCustomPreviewLayer__00716b98,0);
    }
  }
  return;
}


