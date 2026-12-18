// Metadata identity: -[CvVideoCamera adjustLayoutToInterfaceOrientation:]
/* Address: 0026c180 | adjustLayoutToInterfaceOrientation: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvVideoCamera::adjustLayoutToInterfaceOrientation_(ID param_1,SEL param_2,long_long param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  cfstringStruct *pcVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 in_d1;
  double in_d2;
  double dVar11;
  double in_d3;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  _NSLog(&cf_layoutpreviewlayer);
  puVar4 = PTR_s_parentView_007168e8;
  lVar5 = _objc_msgSend(param_1,PTR_s_parentView_007168e8);
  puVar2 = PTR_s_customPreviewLayer_00715ff8;
  if (lVar5 != 0) {
    uVar6 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_00715ff8);
    uVar7 = _objc_msgSend(param_1,puVar2);
    uVar7 = _objc_msgSend(uVar7,PTR_s_bounds_00715e40);
    dVar11 = in_d2;
    dVar12 = in_d3;
    if (param_3 - 1 < 4) {
      uVar10 = 0x10e;
      pcVar8 = &cf_toPortrait;
      switch(param_3) {
      case 2:
        uVar10 = 0x5a;
        pcVar8 = &cf_toUpsideDown;
        break;
      case 3:
        uVar10 = 0xb4;
        pcVar8 = &cf_toLandscapeRight;
        break;
      case 4:
        uVar10 = 0;
        pcVar8 = &cf_toLandscapeLeft;
      }
      _NSLog(pcVar8);
    }
    else {
      uVar10 = 0;
    }
    lVar5 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_00716090);
    if (lVar5 == 1) {
      uVar10 = uVar10 + 0x5a;
    }
    else {
      uVar1 = uVar10;
      if (lVar5 == 3) {
        uVar1 = uVar10 + 0xb4;
      }
      uVar10 = uVar10 + 0x10e;
      if (lVar5 != 2) {
        uVar10 = uVar1;
      }
    }
    uVar10 = uVar10 % 0x168;
    if ((uVar10 == 0x10e) || (dVar13 = in_d3, uVar10 == 0x5a)) {
      _NSLog(&cf_flipbounds);
      uVar7 = 0;
      in_d1 = 0;
      dVar13 = in_d2;
      in_d2 = in_d3;
    }
    uVar9 = _objc_msgSend(param_1,puVar4);
    puVar3 = PTR_s_frame_00716400;
    _objc_msgSend(uVar9,PTR_s_frame_00716400);
    dVar14 = dVar11 * 0.5;
    uVar9 = _objc_msgSend(param_1,puVar4);
    _objc_msgSend(uVar9,puVar3);
    _objc_msgSend(dVar14,dVar12 * 0.5,uVar6,PTR_s_setPosition__00716cd8);
    uVar9 = _objc_msgSend(param_1,puVar4);
    _objc_msgSend(uVar9,puVar3);
    uVar9 = _objc_msgSend(param_1,puVar4);
    _objc_msgSend(uVar9,puVar3);
    uVar9 = _objc_msgSend(param_1,puVar2);
    puVar2 = PTR_s_setBounds__00716b40;
    _objc_msgSend(0,0,dVar11,dVar12,uVar9,PTR_s_setBounds__00716b40);
    _CGAffineTransformMakeRotation(((double)(ulong)uVar10 * _UNK_00690c30) / 180.0);
    uStack_c8 = uStack_98;
    uStack_d0 = uStack_a0;
    uStack_b8 = uStack_88;
    uStack_c0 = uStack_90;
    uStack_a8 = uStack_78;
    uStack_b0 = uStack_80;
    _objc_msgSend(uVar6,PTR_s_setAffineTransform__00716b00,&uStack_d0);
    _objc_msgSend(uVar7,in_d1,in_d2,dVar13,uVar6,puVar2);
  }
  return;
}


