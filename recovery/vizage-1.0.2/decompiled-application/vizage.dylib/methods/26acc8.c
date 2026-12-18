// Metadata identity: -[CvAbstractCamera setDesiredCameraPosition:]
/* Address: 0026acc8 | setDesiredCameraPosition: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvAbstractCamera::setDesiredCameraPosition_(ID param_1,SEL param_2,long_long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long_long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uStack_200;
  long lStack_1f8;
  long *plStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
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
  lStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_198 = 0;
  plStack_1a0 = (long *)0x0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uVar6 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,
                        PTR_s_devicesWithMediaType__00716108,
                        *(undefined8 *)PTR__AVMediaTypeVideo_006dc078);
  puVar3 = PTR_s_countByEnumeratingWithState_obje_00715f78;
  uVar7 = _objc_msgSend(uVar6,PTR_s_countByEnumeratingWithState_obje_00715f78,&uStack_1b0,auStack_f0
                        ,0x10);
  if (uVar7 != 0) {
    lVar10 = *plStack_1a0;
    do {
      puVar1 = PTR_s_position_00716958;
      uVar11 = 0;
      if (uVar7 < 2) {
        uVar7 = 1;
      }
      do {
        if (*plStack_1a0 != lVar10) {
          _objc_enumerationMutation(uVar6);
        }
        uVar9 = *(undefined8 *)(lStack_1a8 + uVar11 * 8);
        lVar8 = _objc_msgSend(uVar9,puVar1);
        puVar2 = PTR_s_captureSession_00715ea8;
        if (lVar8 == param_3) {
          uVar6 = _objc_msgSend(param_1,PTR_s_captureSession_00715ea8);
          _objc_msgSend(uVar6,PTR_s_beginConfiguration_00715e00);
          uStack_1b8 = 0;
          lVar10 = _objc_msgSend(PTR__OBJC_CLASS___AVCaptureDeviceInput_007170c0,
                                 PTR_s_deviceInputWithDevice_error__007160f0,uVar9,&uStack_1b8);
          if (lVar10 == 0) {
            _objc_msgSend(uStack_1b8,PTR_s_description_007160e0);
            _NSLog(&cf_errorcreatinginput__);
          }
          iVar5 = _objc_msgSend(uVar9,PTR_s_isFocusModeSupported__00716660,2);
          if (iVar5 != 0) {
            uStack_1b8 = 0;
            iVar5 = _objc_msgSend(uVar9,PTR_s_lockForConfiguration__007167a8,&uStack_1b8);
            if (iVar5 == 0) {
              _objc_msgSend(uStack_1b8,PTR_s_description_007160e0);
              _NSLog(&cf_unabletolockdeviceforautofocusconfiguration__);
            }
            else {
              _objc_msgSend(uVar9,PTR_s_setFocusMode__00716c30,2);
              _objc_msgSend(uVar9,PTR_s_unlockForConfiguration_00716fb0);
            }
          }
          uVar6 = _objc_msgSend(param_1,puVar2);
          puVar1 = PTR_s_addInput__00715ce0;
          _objc_msgSend(uVar6,PTR_s_addInput__00715ce0,lVar10);
          uStack_1d8 = 0;
          uStack_1e0 = 0;
          uStack_1c8 = 0;
          uStack_1d0 = 0;
          lStack_1f8 = 0;
          uStack_200 = 0;
          uStack_1e8 = 0;
          plStack_1f0 = (long *)0x0;
          uVar6 = _objc_msgSend(param_1,puVar2);
          uVar6 = _objc_msgSend(uVar6,PTR_s_inputs_007165e0);
          uVar7 = _objc_msgSend(uVar6,puVar3,&uStack_200,auStack_170,0x10);
          if (uVar7 != 0) {
            lVar13 = *plStack_1f0;
            do {
              puVar4 = PTR_s_removeInput__00716a00;
              uVar11 = 0;
              do {
                if (*plStack_1f0 != lVar13) {
                  _objc_enumerationMutation(uVar6);
                }
                uVar12 = *(undefined8 *)(lStack_1f8 + uVar11 * 8);
                uVar9 = _objc_msgSend(param_1,puVar2);
                _objc_msgSend(uVar9,puVar4,uVar12);
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar7);
              uVar7 = _objc_msgSend(uVar6,puVar3,&uStack_200,auStack_170,0x10);
            } while (uVar7 != 0);
          }
          uVar6 = _objc_msgSend(param_1,puVar2);
          _objc_msgSend(uVar6,puVar1,lVar10);
          uVar6 = _objc_msgSend(param_1,puVar2);
          _objc_msgSend(uVar6,PTR_s_commitConfiguration_00715f00);
          goto LAB_0026afc4;
        }
        uVar11 = uVar11 + 1;
      } while (uVar7 != uVar11);
      uVar7 = _objc_msgSend(uVar6,puVar3,&uStack_1b0,auStack_f0,0x10);
    } while (uVar7 != 0);
  }
LAB_0026afc4:
  if (*(long *)PTR____stack_chk_guard_006dc760 != lStack_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


