// Metadata identity: +[FaceNet convertImageToGray:]
/* Address: 00651080 | convertImageToGray: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID FaceNet::convertImageToGray_(ID param_1,SEL param_2,ID param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  ID IVar6;
  long lVar7;
  undefined auVar8 [16];
  undefined4 auStack_c0 [2];
  undefined4 *puStack_b8;
  undefined8 uStack_b0;
  undefined4 auStack_a8 [2];
  undefined4 *puStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  long lStack_58;
  long lStack_50;
  undefined8 *puStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  auVar8 = _objc_retain(param_3);
  uStack_90 = 0x42ff0000;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  lStack_50 = (long)&uStack_8c + 4;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_64 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  lStack_58 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  puStack_48 = &uStack_40;
  FUN_0065c6e0(param_1,auVar8._8_8_,auVar8._0_8_);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  __Z12UIImageToMatPK7UIImageRN2cv3MatEb(uVar5,&uStack_90,0);
  _objc_release(uVar5);
  uStack_98 = 0;
  auStack_a8[0] = 0x1010000;
  auStack_c0[0] = 0x2010000;
  uStack_b0 = 0;
  puStack_b8 = &uStack_90;
  puStack_a0 = &uStack_90;
  __ZN2cv8cvtColorERKNS_11_InputArrayERKNS_12_OutputArrayEii(auStack_a8,auStack_c0,0xb,0);
  __Z12MatToUIImageRKN2cv3MatE(&uStack_90);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  if (lStack_58 != 0) {
    piVar1 = (int *)(lStack_58 + 0x14);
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
      __ZN2cv3Mat10deallocateEv(&uStack_90);
    }
  }
  lStack_58 = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  if (0 < (int)uStack_8c) {
    lVar7 = 0;
    do {
      *(undefined4 *)(lStack_50 + lVar7 * 4) = 0;
      lVar7 = lVar7 + 1;
    } while (lVar7 < (int)uStack_8c);
  }
  if (puStack_48 != &uStack_40) {
    __ZN2cv8fastFreeEPv();
  }
  _objc_release(auVar8._0_8_);
  IVar6 = _objc_autoreleaseReturnValue(uVar5);
  return IVar6;
}


