// Metadata identity: +[FaceNet laplacian:]
/* Address: 00651208 | laplacian: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

int FaceNet::laplacian_(ID param_1,SEL param_2,ID param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  undefined extraout_b0;
  undefined extraout_var;
  undefined extraout_var_00;
  undefined extraout_var_01;
  undefined extraout_var_02;
  undefined extraout_var_03;
  undefined extraout_var_04;
  undefined extraout_var_05;
  undefined auVar7 [16];
  undefined4 auStack_d0 [2];
  undefined4 *puStack_c8;
  undefined8 uStack_c0;
  undefined4 auStack_b8 [2];
  undefined4 *puStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  long lStack_68;
  long lStack_60;
  undefined8 *puStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  auVar7 = _objc_retain(param_3);
  uStack_a0 = 0x42ff0000;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_9c = 0;
  lStack_60 = (long)&uStack_9c + 4;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_74 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  lStack_68 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  puStack_58 = &uStack_50;
  FUN_0065c6e0(param_1,auVar7._8_8_,auVar7._0_8_);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  __Z12UIImageToMatPK7UIImageRN2cv3MatEb(uVar5,&uStack_a0,0);
  _objc_release(uVar5);
  uStack_a8 = 0;
  auStack_b8[0] = 0x1010000;
  auStack_d0[0] = 0x2010000;
  uStack_c0 = 0;
  puStack_c8 = &uStack_a0;
  puStack_b0 = &uStack_a0;
  __ZN2cv8cvtColorERKNS_11_InputArrayERKNS_12_OutputArrayEii(auStack_b8,auStack_d0,0xb,0);
  __Z24averageFrequencyForImageRN2cv3MatE(&uStack_a0);
  if (lStack_68 != 0) {
    piVar1 = (int *)(lStack_68 + 0x14);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(&uStack_a0);
    }
  }
  lStack_68 = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  if (0 < (int)uStack_9c) {
    lVar6 = 0;
    do {
      *(undefined4 *)(lStack_60 + lVar6 * 4) = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 < (int)uStack_9c);
  }
  if (puStack_58 != &uStack_50) {
    __ZN2cv8fastFreeEPv();
  }
  _objc_release(auVar7._0_8_);
  return (int)(double)CONCAT17(extraout_var_05,
                               CONCAT16(extraout_var_04,
                                        CONCAT15(extraout_var_03,
                                                 CONCAT14(extraout_var_02,
                                                          CONCAT13(extraout_var_01,
                                                                   CONCAT12(extraout_var_00,
                                                                            CONCAT11(extraout_var,
                                                                                     extraout_b0))))
                                                )));
}


