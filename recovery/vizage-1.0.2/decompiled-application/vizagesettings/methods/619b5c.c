// Metadata identity: +[MTCNNFaceDetector convertImageToBGRMat:]
/* Address: 00619b5c | convertImageToBGRMat: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

Mat * MTCNNFaceDetector::convertImageToBGRMat_
                (Mat *__return_storage_ptr__,ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined8 uVar2;
  Mat *pMVar3;
  undefined8 *in_x8;
  undefined8 *puVar4;
  ulong uVar5;
  undefined auVar6 [16];
  undefined4 auStack_e0 [2];
  undefined4 *puStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined4 *puStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  ulong uStack_70;
  undefined8 *puStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  auVar6 = _objc_retain(param_2);
  lVar1 = auVar6._0_8_;
  if (lVar1 == 0) {
    *(undefined4 *)in_x8 = 0x42ff0000;
    *(undefined8 *)((long)in_x8 + 0xc) = 0;
    *(undefined8 *)((long)in_x8 + 4) = 0;
    *(undefined8 *)((long)in_x8 + 0x1c) = 0;
    *(undefined8 *)((long)in_x8 + 0x14) = 0;
    *(undefined8 *)((long)in_x8 + 0x2c) = 0;
    *(undefined8 *)((long)in_x8 + 0x24) = 0;
    in_x8[7] = 0;
    in_x8[6] = 0;
    in_x8[10] = 0;
    in_x8[8] = in_x8 + 1;
    in_x8[9] = in_x8 + 10;
    in_x8[0xb] = 0;
  }
  else {
    uStack_b0 = 0x42ff0000;
    uStack_a4 = 0;
    uStack_a0 = 0;
    iStack_ac = 0;
    uStack_a8 = 0;
    uVar5 = (ulong)&uStack_b0 | 8;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_84 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_70 = uVar5;
    puStack_68 = &uStack_60;
    FUN_006204e0(__return_storage_ptr__,auVar6._8_8_,lVar1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    __Z12UIImageToMatPK7UIImageRN2cv3MatEb(uVar2,&uStack_b0,0);
    _objc_release(uVar2);
    uStack_b8 = 0;
    auStack_c8[0] = 0x1010000;
    auStack_e0[0] = 0x2010000;
    uStack_d0 = 0;
    puStack_d8 = &uStack_b0;
    puStack_c0 = &uStack_b0;
    __ZN2cv8cvtColorERKNS_11_InputArrayERKNS_12_OutputArrayEii(auStack_c8,auStack_e0,3,0);
    puVar4 = (undefined8 *)((ulong)&uStack_b0 | 4);
    in_x8[1] = CONCAT44(uStack_a4,uStack_a8);
    *in_x8 = CONCAT44(iStack_ac,uStack_b0);
    in_x8[3] = CONCAT44(uStack_94,uStack_98);
    in_x8[2] = CONCAT44(uStack_9c,uStack_a0);
    in_x8[4] = CONCAT44(uStack_8c,uStack_90);
    in_x8[7] = uStack_78;
    in_x8[8] = in_x8 + 1;
    in_x8[10] = 0;
    in_x8[6] = CONCAT44(uStack_7c,uStack_80);
    in_x8[5] = CONCAT44(uStack_84,uStack_88);
    in_x8[9] = in_x8 + 10;
    in_x8[0xb] = 0;
    if (iStack_ac < 3) {
      in_x8[10] = *puStack_68;
      in_x8[0xb] = puStack_68[1];
    }
    else {
      in_x8[8] = uStack_70;
      in_x8[9] = puStack_68;
      uStack_70 = uVar5;
      puStack_68 = &uStack_60;
    }
    uStack_b0 = 0x42ff0000;
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    puVar4[5] = 0;
    puVar4[4] = 0;
    *(undefined8 *)((long)puVar4 + 0x34) = 0;
    *(undefined8 *)((long)puVar4 + 0x2c) = 0;
    if (puStack_68 != &uStack_60) {
      __ZN2cv8fastFreeEPv();
    }
  }
  pMVar3 = (Mat *)_objc_release(lVar1);
  return pMVar3;
}


