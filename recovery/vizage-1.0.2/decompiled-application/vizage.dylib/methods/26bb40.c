// Metadata identity: -[CvPhotoCamera createStillImageOutput]
/* Address: 0026bb40 | createStillImageOutput */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvPhotoCamera::createStillImageOutput(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uStack_1f0;
  long lStack_1e8;
  long *plStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  long lStack_1a8;
  long *plStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined auStack_170 [128];
  undefined auStack_f0 [128];
  long lStack_70;
  
  lStack_70 = *(long *)PTR____stack_chk_guard_006dc760;
  uVar8 = _objc_alloc_init(PTR__OBJC_CLASS___AVCaptureStillImageOutput_00717160);
  _objc_msgSend(param_1,PTR_s_setStillImageOutput__00716d40,uVar8);
  uVar8 = _objc_msgSend(PTR__OBJC_CLASS___NSDictionary_007170d8,
                        PTR_s_dictionaryWithObjectsAndKeys__00716140,
                        *(undefined8 *)PTR__AVVideoCodecJPEG_006dc088);
  puVar1 = PTR_s_stillImageOutput_00716ea0;
  uVar9 = _objc_msgSend(param_1,PTR_s_stillImageOutput_00716ea0);
  _objc_msgSend(uVar9,PTR_s_setOutputSettings__00716cb8,uVar8);
  uVar8 = _objc_msgSend(param_1,PTR_s_captureSession_00715ea8);
  uVar9 = _objc_msgSend(param_1,puVar1);
  _objc_msgSend(uVar8,PTR_s_addOutput__00715d00,uVar9);
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  lStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_198 = 0;
  plStack_1a0 = (long *)0x0;
  uVar8 = _objc_msgSend(param_1,puVar1);
  uVar8 = _objc_msgSend(uVar8,PTR_s_connections_00715f20);
  puVar1 = PTR_s_countByEnumeratingWithState_obje_00715f78;
  uVar10 = _objc_msgSend(uVar8,PTR_s_countByEnumeratingWithState_obje_00715f78,&uStack_1b0,
                         auStack_f0,0x10);
  if (uVar10 != 0) {
    lVar14 = *plStack_1a0;
    uVar9 = *(undefined8 *)PTR__AVMediaTypeVideo_006dc078;
    do {
      puVar6 = PTR_s_videoCaptureConnection_00717038;
      puVar5 = PTR_s_setVideoCaptureConnection__00716dd0;
      puVar2 = PTR_s_inputPorts_007165d8;
      uVar17 = 0;
      if (uVar10 < 2) {
        uVar10 = 1;
      }
      do {
        if (*plStack_1a0 != lVar14) {
          _objc_enumerationMutation(uVar8);
        }
        uVar18 = *(undefined8 *)(lStack_1a8 + uVar17 * 8);
        lStack_1e8 = 0;
        uStack_1f0 = 0;
        uStack_1d8 = 0;
        plStack_1e0 = (long *)0x0;
        uStack_1c8 = 0;
        uStack_1d0 = 0;
        uStack_1b8 = 0;
        uStack_1c0 = 0;
        uVar11 = _objc_msgSend(uVar18,puVar2);
        uVar12 = _objc_msgSend(uVar11,puVar1,&uStack_1f0,auStack_170,0x10);
        if (uVar12 != 0) {
          lVar16 = *plStack_1e0;
          do {
            puVar4 = PTR_s_mediaType_00716808;
            puVar3 = PTR_s_isEqual__00716620;
            uVar15 = 0;
            if (uVar12 < 2) {
              uVar12 = 1;
            }
            do {
              if (*plStack_1e0 != lVar16) {
                _objc_enumerationMutation(uVar11);
              }
              uVar13 = _objc_msgSend(*(undefined8 *)(lStack_1e8 + uVar15 * 8),puVar4);
              iVar7 = _objc_msgSend(uVar13,puVar3,uVar9);
              if (iVar7 != 0) {
                _objc_msgSend(param_1,puVar5,uVar18);
                goto LAB_0026bda0;
              }
              uVar15 = uVar15 + 1;
            } while (uVar12 != uVar15);
            uVar12 = _objc_msgSend(uVar11,puVar1,&uStack_1f0,auStack_170,0x10);
          } while (uVar12 != 0);
        }
LAB_0026bda0:
        lVar16 = _objc_msgSend(param_1,puVar6);
        if (lVar16 != 0) goto LAB_0026bddc;
        uVar17 = uVar17 + 1;
      } while (uVar17 != uVar10);
      uVar10 = _objc_msgSend(uVar8,puVar1,&uStack_1b0,auStack_f0,0x10);
    } while (uVar10 != 0);
  }
LAB_0026bddc:
  _NSLog(&cf__Camera_stillimageoutputcreated);
  if (*(long *)PTR____stack_chk_guard_006dc760 != lStack_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


