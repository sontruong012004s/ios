// Metadata identity: -[CvVideoCamera captureOutput:didOutputSampleBuffer:fromConnection:]
/* Address: 0026cefc | captureOutput:didOutputSampleBuffer:fromConnection: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x28 bytes */

void CvVideoCamera::captureOutput_didOutputSampleBuffer_fromConnection_
               (ID param_1,SEL param_2,ID param_3,opaqueCMSampleBuffer *param_4,ID param_5)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined4 uVar17;
  int *piVar18;
  ulong uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined *puStack_f8;
  undefined8 uStack_f0;
  undefined *puStack_e8;
  undefined *puStack_e0;
  ID IStack_d8;
  undefined8 uStack_d0;
  uint uStack_c8;
  uint uStack_c4;
  int iStack_c0;
  int iStack_bc;
  long lStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_90;
  long lStack_88;
  long *plStack_80;
  long alStack_78 [3];
  
  lVar6 = _objc_msgSend(param_1,PTR_s_delegate_006af348);
  if (lVar6 == 0) {
    return;
  }
  uVar7 = _CMSampleBufferGetImageBuffer(param_4);
  _CVPixelBufferLockBaseAddress(uVar7,0);
  iVar5 = _CVPixelBufferGetPixelFormatType(uVar7);
  if (iVar5 == 0x34323066) {
    lVar8 = _CVPixelBufferGetBaseAddressOfPlane(uVar7,0);
    lVar9 = _CVPixelBufferGetWidthOfPlane(uVar7,0);
    lVar10 = _CVPixelBufferGetHeightOfPlane(uVar7,0);
    lVar11 = _CVPixelBufferGetBytesPerRowOfPlane(uVar7,0);
    uVar16 = 0;
  }
  else {
    lVar8 = _CVPixelBufferGetBaseAddress(uVar7);
    lVar9 = _CVPixelBufferGetWidth(uVar7);
    lVar10 = _CVPixelBufferGetHeight(uVar7);
    lVar11 = _CVPixelBufferGetBytesPerRow(uVar7);
    uVar16 = 0x18;
  }
  FUN_0026d988(&uStack_c8,lVar10,lVar9,uVar16,lVar8,lVar11);
  puVar2 = PTR_s_processImage__006af8e0;
  uVar12 = _objc_opt_respondsToSelector(lVar6,PTR_s_processImage__006af8e0);
  if ((uVar12 & 1) != 0) {
    _objc_msgSend(lVar6,puVar2,&uStack_c8);
  }
  if ((((lVar10 == iStack_c0) && (lVar9 == iStack_bc)) && (uVar16 == (uStack_c8 & 0xfff))) &&
     (lVar8 == lStack_b8)) {
    bVar4 = lVar11 == alStack_78[0];
    uVar16 = uStack_c8 >> 3 & 0x1ff;
    if (uVar16 != 2) goto LAB_0026d06c;
LAB_0026d0f4:
    uVar13 = _CGColorSpaceCreateDeviceRGB();
    uVar17 = 0x2000;
    if (bVar4) goto LAB_0026d080;
    uVar17 = 0x4000;
  }
  else {
    bVar4 = false;
    uVar16 = uStack_c8 >> 3 & 0x1ff;
    if (uVar16 == 2) goto LAB_0026d0f4;
LAB_0026d06c:
    if (uVar16 == 0) {
      uVar13 = _CGColorSpaceCreateDeviceGray();
      uVar17 = 0;
      if (bVar4) goto LAB_0026d080;
    }
    else {
      uVar13 = _CGColorSpaceCreateDeviceRGB();
      uVar17 = 0x2002;
      if (bVar4) {
LAB_0026d080:
        uVar14 = _CGBitmapContextCreate(lVar8,lVar9,lVar10,8,lVar11,uVar13,uVar17);
        uVar15 = _CGBitmapContextCreateImage();
        _CGContextRelease(uVar14);
        goto LAB_0026d27c;
      }
      uVar17 = 0x4002;
    }
  }
  uVar12 = (ulong)uStack_c4;
  if ((int)uStack_c4 < 1) {
    lVar6 = 0;
LAB_0026d158:
    lVar8 = lStack_b8 * CONCAT44(iStack_bc,iStack_c0);
  }
  else {
    lVar6 = plStack_80[uStack_c4 - 1];
    if ((int)uStack_c4 < 3) goto LAB_0026d158;
    if (uStack_c4 == 3) {
      uVar19 = 0;
      lVar8 = 1;
LAB_0026d1f8:
      lVar9 = uVar12 - uVar19;
      piVar18 = (int *)(lStack_88 + uVar19 * 4);
      do {
        lVar8 = lVar8 * *piVar18;
        lVar9 = lVar9 + -1;
        piVar18 = piVar18 + 1;
      } while (lVar9 != 0);
    }
    else {
      uVar19 = uVar12 & 0xfffffffc;
      puVar20 = (undefined8 *)(lStack_88 + 8);
      lVar10 = 1;
      lVar8 = 1;
      lVar9 = 1;
      lVar11 = 1;
      uVar21 = uVar19;
      do {
        lVar8 = lVar8 * (int)((ulong)puVar20[-1] >> 0x20);
        lVar10 = lVar10 * (int)puVar20[-1];
        lVar9 = lVar9 * (int)((ulong)*puVar20 >> 0x20);
        lVar11 = lVar11 * (int)*puVar20;
        puVar20 = puVar20 + 2;
        uVar21 = uVar21 - 4;
      } while (uVar21 != 0);
      lVar8 = lVar11 * lVar10 * lVar9 * lVar8;
      if (uVar19 != uVar12) goto LAB_0026d1f8;
    }
  }
  _objc_msgSend(PTR__OBJC_CLASS___NSData_006b0000,PTR_s_dataWithBytes_length__006af2d8,lStack_b8,
                lVar8 * lVar6);
  uVar14 = _CGDataProviderCreateWithCFData();
  if ((int)uStack_c4 < 1) {
    lVar6 = 0;
  }
  else {
    lVar6 = plStack_80[uStack_c4 - 1];
  }
  uVar15 = _CGImageCreate(lStack_b8,CONCAT44(iStack_bc,iStack_c0),8,lVar6 << 3,alStack_78[0],uVar13,
                          uVar17,uVar14,0,0,0);
  _CGDataProviderRelease(uVar14);
LAB_0026d27c:
  puStack_f8 = PTR___NSConcreteStackBlock_00688290;
  uStack_f0 = _UNK_0064a628;
  puStack_e8 = &LAB_0026d638;
  puStack_e0 = &UNK_00697df8;
  IStack_d8 = param_1;
  uStack_d0 = uVar15;
  _dispatch_sync(PTR___dispatch_main_q_00688670,&puStack_f8);
  lVar6 = (long)_recordingCountDown;
  *(int *)(param_1 + lVar6) = *(int *)(param_1 + lVar6) + -1;
  iVar5 = _objc_msgSend(param_1,PTR_s_recordVideo_006af918);
  if ((iVar5 != 0) && (*(int *)(param_1 + lVar6) < 0)) {
    _CMSampleBufferGetPresentationTimeStamp(param_4);
    puVar20 = (undefined8 *)(param_1 + (long)_lastSampleTime);
    puVar20[1] = uStack_108;
    *puVar20 = uStack_110;
    puVar20[2] = uStack_100;
    puVar2 = PTR_s_recordAssetWriter_006af900;
    uVar14 = _objc_msgSend(param_1,PTR_s_recordAssetWriter_006af900);
    puVar3 = PTR_s_status_006afde0;
    lVar6 = _objc_msgSend(uVar14,PTR_s_status_006afde0);
    if (lVar6 != 1) {
      uVar14 = _objc_msgSend(param_1,puVar2);
      _objc_msgSend(uVar14,PTR_s_startWriting_006afdd8);
      uVar14 = _objc_msgSend(param_1,puVar2);
      uStack_128 = puVar20[1];
      uStack_130 = *puVar20;
      uStack_120 = puVar20[2];
      _objc_msgSend(uVar14,PTR_s_startSessionAtSourceTime__006afdd0,&uStack_130);
      uVar14 = _objc_msgSend(param_1,puVar2);
      lVar6 = _objc_msgSend(uVar14,puVar3);
      if (lVar6 != 1) {
        uVar7 = _objc_msgSend(param_1,puVar2);
        _objc_msgSend(uVar7,PTR_s_error_006af438);
        _NSLog(&cf__Camera_RecordingError_assetwriterstatusisnotwriting___);
        if (lStack_90 != 0) {
          piVar18 = (int *)(lStack_90 + 0x14);
          do {
            iVar5 = *piVar18;
            cVar1 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar18,0x10);
            if (bVar4) {
              *piVar18 = iVar5 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar5 + -1 == 0) {
            __ZN2cv3Mat10deallocateEv(&uStack_c8);
          }
        }
        lStack_90 = 0;
        uStack_b0 = 0;
        lStack_b8 = 0;
        uStack_a0 = 0;
        uStack_a8 = 0;
        if (0 < (int)uStack_c4) {
          lVar6 = 0;
          do {
            *(undefined4 *)(lStack_88 + lVar6 * 4) = 0;
            lVar6 = lVar6 + 1;
          } while (lVar6 < (int)uStack_c4);
        }
        if (plStack_80 == alStack_78) {
          return;
        }
        __ZN2cv8fastFreeEPv();
        return;
      }
      _NSLog(&cf__Camera_Videorecordingstarted);
    }
    uVar14 = _objc_msgSend(param_1,PTR_s_recordAssetWriterInput_006af908);
    iVar5 = _objc_msgSend(uVar14,PTR_s_isReadyForMoreMediaData_006af6b0);
    if (iVar5 != 0) {
      lVar6 = _objc_msgSend(param_1,PTR_s_pixelBufferFromCGImage__006af898,uVar15);
      uVar14 = _objc_msgSend(param_1,PTR_s_recordPixelBufferAdaptor_006af910);
      uStack_148 = puVar20[1];
      uStack_150 = *puVar20;
      uStack_140 = puVar20[2];
      uVar12 = _objc_msgSend(uVar14,PTR_s_appendPixelBuffer_withPresentati_006af0a0,lVar6,
                             &uStack_150);
      if ((uVar12 & 1) == 0) {
        _NSLog(&cf_VideoWritingError);
      }
      if (lVar6 != 0) {
        _CVPixelBufferRelease(lVar6);
      }
    }
  }
  _CGImageRelease(uVar15);
  _CGColorSpaceRelease(uVar13);
  _CVPixelBufferUnlockBaseAddress(uVar7,0);
  if (lStack_90 != 0) {
    piVar18 = (int *)(lStack_90 + 0x14);
    do {
      iVar5 = *piVar18;
      cVar1 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar18,0x10);
      if (bVar4) {
        *piVar18 = iVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar5 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(&uStack_c8);
    }
  }
  lStack_90 = 0;
  uStack_b0 = 0;
  lStack_b8 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  if (0 < (int)uStack_c4) {
    lVar6 = 0;
    do {
      *(undefined4 *)(lStack_88 + lVar6 * 4) = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 < (int)uStack_c4);
  }
  if (plStack_80 != alStack_78) {
    __ZN2cv8fastFreeEPv();
  }
  return;
}


