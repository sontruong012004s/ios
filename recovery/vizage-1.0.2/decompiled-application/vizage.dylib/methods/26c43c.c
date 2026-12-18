// Metadata identity: -[CvVideoCamera layoutPreviewLayer]
/* Address: 0026c43c | layoutPreviewLayer */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvVideoCamera::layoutPreviewLayer(ID param_1,SEL param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 in_d1;
  double in_d2;
  double dVar9;
  double in_d3;
  double dVar10;
  double dVar11;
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
  puVar3 = PTR_s_parentView_007168e8;
  lVar4 = _objc_msgSend(param_1,PTR_s_parentView_007168e8);
  puVar2 = PTR_s_customPreviewLayer_00715ff8;
  if (lVar4 != 0) {
    uVar5 = _objc_msgSend(param_1,PTR_s_customPreviewLayer_00715ff8);
    uVar6 = _objc_msgSend(param_1,puVar2);
    uVar6 = _objc_msgSend(uVar6,PTR_s_bounds_00715e40);
    dVar9 = in_d2;
    dVar10 = in_d3;
    switch(*(undefined8 *)(param_1 + (long)_currentDeviceOrientation)) {
    case 1:
      uVar8 = 0x10e;
      break;
    case 2:
      uVar8 = 0x5a;
      break;
    case 3:
      _NSLog(&cf_left);
      uVar8 = 0xb4;
      break;
    case 4:
      _NSLog(&cf_right);
    default:
      uVar8 = 0;
    }
    lVar4 = _objc_msgSend(param_1,PTR_s_defaultAVCaptureVideoOrientation_00716090);
    if (lVar4 == 1) {
      uVar8 = uVar8 + 0x5a;
    }
    else {
      uVar1 = uVar8;
      if (lVar4 == 3) {
        uVar1 = uVar8 + 0xb4;
      }
      uVar8 = uVar8 + 0x10e;
      if (lVar4 != 2) {
        uVar8 = uVar1;
      }
    }
    uVar8 = uVar8 % 0x168;
    if ((uVar8 == 0x10e) || (dVar11 = in_d3, uVar8 == 0x5a)) {
      _NSLog(&cf_flipbounds);
      uVar6 = 0;
      in_d1 = 0;
      dVar11 = in_d2;
      in_d2 = in_d3;
    }
    uVar7 = _objc_msgSend(param_1,puVar3);
    puVar2 = PTR_s_frame_00716400;
    _objc_msgSend(uVar7,PTR_s_frame_00716400);
    uVar7 = _objc_msgSend(param_1,puVar3);
    _objc_msgSend(uVar7,puVar2);
    _objc_msgSend(dVar9 * 0.5,dVar10 * 0.5,uVar5,PTR_s_setPosition__00716cd8);
    _CGAffineTransformMakeRotation(((double)(ulong)uVar8 * _UNK_00690c30) / 180.0);
    uStack_c8 = uStack_98;
    uStack_d0 = uStack_a0;
    uStack_b8 = uStack_88;
    uStack_c0 = uStack_90;
    uStack_a8 = uStack_78;
    uStack_b0 = uStack_80;
    _objc_msgSend(uVar5,PTR_s_setAffineTransform__00716b00,&uStack_d0);
    _objc_msgSend(uVar6,in_d1,in_d2,dVar11,uVar5,PTR_s_setBounds__00716b40);
  }
  return;
}


