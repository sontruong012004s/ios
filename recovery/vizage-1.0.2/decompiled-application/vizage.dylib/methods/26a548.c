// Metadata identity: -[CvAbstractCamera stop]
/* Address: 0026a548 | stop */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void CvAbstractCamera::stop(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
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
  *(undefined *)(param_1 + 0x11) = 0;
  puVar1 = PTR_s_captureSession_00715ea8;
  lVar4 = _objc_msgSend(param_1,PTR_s_captureSession_00715ea8);
  if (lVar4 != 0) {
    uStack_188 = 0;
    uStack_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    lStack_1a8 = 0;
    uStack_1b0 = 0;
    uStack_198 = 0;
    plStack_1a0 = (long *)0x0;
    uVar5 = _objc_msgSend(param_1,puVar1);
    uVar5 = _objc_msgSend(uVar5,PTR_s_inputs_007165e0);
    puVar2 = PTR_s_countByEnumeratingWithState_obje_00715f78;
    uVar6 = _objc_msgSend(uVar5,PTR_s_countByEnumeratingWithState_obje_00715f78,&uStack_1b0,
                          auStack_f0,0x10);
    if (uVar6 != 0) {
      lVar4 = *plStack_1a0;
      do {
        puVar3 = PTR_s_removeInput__00716a00;
        uVar9 = 0;
        do {
          if (*plStack_1a0 != lVar4) {
            _objc_enumerationMutation(uVar5);
          }
          uVar8 = *(undefined8 *)(lStack_1a8 + uVar9 * 8);
          uVar7 = _objc_msgSend(param_1,puVar1);
          _objc_msgSend(uVar7,puVar3,uVar8);
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar6);
        uVar6 = _objc_msgSend(uVar5,puVar2,&uStack_1b0,auStack_f0,0x10);
      } while (uVar6 != 0);
    }
    uStack_1c8 = 0;
    uStack_1d0 = 0;
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    lStack_1e8 = 0;
    uStack_1f0 = 0;
    uStack_1d8 = 0;
    plStack_1e0 = (long *)0x0;
    uVar5 = _objc_msgSend(param_1,puVar1);
    uVar5 = _objc_msgSend(uVar5,PTR_s_outputs_007168e0);
    uVar6 = _objc_msgSend(uVar5,puVar2,&uStack_1f0,auStack_170,0x10);
    if (uVar6 != 0) {
      lVar4 = *plStack_1e0;
      do {
        puVar3 = PTR_s_removeOutput__00716a30;
        uVar9 = 0;
        do {
          if (*plStack_1e0 != lVar4) {
            _objc_enumerationMutation(uVar5);
          }
          uVar8 = *(undefined8 *)(lStack_1e8 + uVar9 * 8);
          uVar7 = _objc_msgSend(param_1,puVar1);
          _objc_msgSend(uVar7,puVar3,uVar8);
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar6);
        uVar6 = _objc_msgSend(uVar5,puVar2,&uStack_1f0,auStack_170,0x10);
      } while (uVar6 != 0);
    }
    uVar5 = _objc_msgSend(param_1,puVar1);
    _objc_msgSend(uVar5,PTR_s_stopRunning_00716eb8);
    _objc_release(*(undefined8 *)(param_1 + 0x38));
  }
  _objc_release(*(undefined8 *)(param_1 + 0x40));
  _objc_release(*(undefined8 *)(param_1 + 0x48));
  *(undefined *)(param_1 + 0x12) = 0;
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


