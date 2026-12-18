/* Address: 000067b8 | _dataForStringRepresentation */

void _dataForStringRepresentation(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  uint uVar12;
  undefined auVar13 [16];
  undefined2 local_64;
  undefined local_62;
  byte local_61;
  
  uVar6 = _objc_retain();
  uVar7 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableData_00024950);
  uVar8 = FUN_00019440(uVar6);
  auVar13 = FUN_000193e0();
  while (auVar13._0_8_ != 0) {
    iVar4 = FUN_000191a0(uVar8,auVar13._8_8_,&cf_ffffff);
    if (iVar4 != 0) {
      FUN_00018f40(uVar8,extraout_x1,0,6);
    }
    auVar13 = FUN_000193e0(uVar8);
    if (1 < auVar13._0_8_) {
      FUN_00019c60(uVar8,auVar13._8_8_,0,2);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      uVar9 = auVar13._0_8_;
      FUN_00018f40(uVar8,auVar13._8_8_,0,2);
      iVar5 = FUN_00018a60(uVar9,extraout_x1_00,0);
      cVar3 = FUN_00018a60(uVar9,extraout_x1_01,1);
      uVar12 = iVar5 - 0x30;
      if (9 < (uVar12 & 0xff)) {
        if ((iVar5 - 0x41U & 0xff) < 6) {
          uVar12 = iVar5 - 0x37;
        }
        else {
          uVar12 = iVar5 - 0x57;
          if (5 < (iVar5 - 0x61U & 0xff)) {
            uVar12 = 0xffffffff;
          }
        }
      }
      bVar2 = cVar3 + 0xa9;
      if (5 < (byte)(cVar3 + 0x9fU)) {
        bVar2 = 0xff;
      }
      if ((byte)(cVar3 + 0xbfU) < 6) {
        bVar2 = cVar3 - 0x37;
      }
      bVar1 = cVar3 - 0x30U;
      if (9 < (byte)(cVar3 - 0x30U)) {
        bVar1 = bVar2;
      }
      local_61 = bVar1 & 0xf | (byte)(uVar12 << 4);
      FUN_00018e80(PTR__OBJC_CLASS___NSData_00024940,extraout_x1_02,&local_61,1);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      uVar11 = auVar13._8_8_;
      uVar10 = auVar13._0_8_;
      if (iVar4 != 0) {
        (*_APSCopyStringRepresentationOfData)(uVar10);
        uVar11 = _objc_retainAutoreleasedReturnValue();
        auVar13 = FUN_000193e0();
        if (auVar13._0_8_ == 2) {
          local_64 = 0xffff;
          local_62 = 0xff;
          FUN_00018860(uVar7,auVar13._8_8_,&local_64,3);
        }
        _objc_release(uVar11);
        uVar11 = extraout_x1_03;
      }
      FUN_00018880(uVar7,uVar11,uVar10);
      _objc_release(uVar10);
      _objc_release(uVar9);
    }
    auVar13 = FUN_000193e0(uVar8);
  }
  _objc_release(uVar8);
  _objc_release(uVar6);
  _objc_autoreleaseReturnValue(uVar7);
  return;
}


