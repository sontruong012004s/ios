// Metadata identity: -[VizageHud init]
/* Address: 006575c8 | init */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VizageHud::init(ID param_1,SEL param_2)

{
  undefined *puVar1;
  int iVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  double dVar14;
  undefined auVar15 [16];
  undefined *puStack_b8;
  undefined8 uStack_b0;
  code *pcStack_a8;
  undefined *puStack_a0;
  undefined8 uStack_98;
  ID IStack_90;
  undefined *puStack_88;
  ID IStack_80;
  undefined *puStack_78;
  
  puStack_78 = PTR_PTR_00717378;
  IStack_80 = param_1;
  IVar3 = _objc_msgSendSuper2(&IStack_80,PTR_s_init_00716528);
  if (IVar3 != 0) {
    FUN_0065c880(IVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0065e3e0();
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0065d3a0(auVar15._0_8_,auVar15._8_8_,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0065bbc0();
    FUN_0065dc80(IVar3);
    _objc_release(uVar5);
    _objc_release(auVar15._0_8_);
    FUN_0065db20(IVar3,extraout_x1,0);
    FUN_0065bd60(PTR__OBJC_CLASS___UIColor_007172d8);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0065daa0(IVar3,auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    _objc_alloc(PTR__OBJC_CLASS___UIView_007172b0);
    dVar14 = _UNK_00695410;
    uVar5 = FUN_0065cc20(0,0,_UNK_00695410,_UNK_00695410);
    lVar10 = (long)_mainView_;
    uVar9 = *(undefined8 *)(IVar3 + lVar10);
    *(undefined8 *)(IVar3 + lVar10) = uVar5;
    _objc_release(uVar9);
    _objc_alloc(PTR__OBJC_CLASS___UIView_007172b0);
    uVar5 = FUN_0065cc20(0,0,dVar14,dVar14);
    lVar12 = (long)_contentView_;
    uVar9 = *(undefined8 *)(IVar3 + lVar12);
    *(undefined8 *)(IVar3 + lVar12) = uVar5;
    _objc_release(uVar9);
    _objc_alloc(PTR__OBJC_CLASS___UIView_007172b0);
    uVar5 = FUN_0065cc20(0,0,dVar14,dVar14);
    lVar11 = (long)_backgroundView_;
    uVar9 = *(undefined8 *)(IVar3 + lVar11);
    *(undefined8 *)(IVar3 + lVar11) = uVar5;
    _objc_release(uVar9);
    FUN_0065d8c0(uVar4);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0065e620();
    uVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0065bce0();
    FUN_0065db00(IVar3);
    _objc_release(uVar9);
    FUN_0065bd60(PTR__OBJC_CLASS___UIColor_007172d8);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0065daa0(*(undefined8 *)(IVar3 + lVar10),auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    FUN_0065bd60(PTR__OBJC_CLASS___UIColor_007172d8);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0065daa0(*(undefined8 *)(IVar3 + lVar12),auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    FUN_0065e4a0(uVar4);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    lVar6 = FUN_0065e5a0();
    if (lVar6 == 2) {
      FUN_0065e420();
      auVar15 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      FUN_0065bb40(PTR__OBJC_CLASS___UIColor_007172d8);
      auVar15 = _objc_retainAutoreleasedReturnValue();
    }
    FUN_0065daa0(*(undefined8 *)(IVar3 + lVar11),auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    _objc_release(uVar9);
    FUN_0065cfa0(*(undefined8 *)(IVar3 + lVar11));
    uVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0065db40(0x402e000000000000);
    _objc_release(uVar9);
    FUN_0065db20(*(undefined8 *)(IVar3 + lVar10),extraout_x1_00,1);
    FUN_0065db20(*(undefined8 *)(IVar3 + lVar12),extraout_x1_01,1);
    FUN_0065db20(*(undefined8 *)(IVar3 + lVar11),extraout_x1_02,1);
    FUN_0065da00(0,*(undefined8 *)(IVar3 + lVar12));
    FUN_0065da00(0,*(undefined8 *)(IVar3 + lVar11));
    FUN_0065b8c0(*(undefined8 *)(IVar3 + lVar10),extraout_x1_03,*(undefined8 *)(IVar3 + lVar11));
    FUN_0065b8c0(*(undefined8 *)(IVar3 + lVar10),extraout_x1_04,*(undefined8 *)(IVar3 + lVar12));
    FUN_0065bce0(IVar3);
    FUN_0065db00(*(undefined8 *)(IVar3 + lVar10));
    FUN_0065da80(IVar3,extraout_x1_05,0x2d);
    puStack_88 = PTR_PTR_00717378;
    IStack_90 = IVar3;
    _objc_msgSendSuper2(&IStack_90,PTR_s_addSubview__00715d10,*(undefined8 *)(IVar3 + lVar10));
    FUN_0065d100(PTR__OBJC_CLASS___NSBundle_007171a0);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0065bc00();
    auVar15 = _objc_retainAutoreleasedReturnValue();
    iVar2 = FUN_0065cd60(auVar15._0_8_,auVar15._8_8_,&cf_com_foxfort_vizage_app);
    _objc_release(auVar15._0_8_);
    _objc_release(uVar9);
    if (iVar2 == 0) {
      FUN_0065ca80(PTR__OBJC_CLASS___UIImage_00717168,extraout_x1_06,
                   &cf__var_jb_Library_PreferenceBundles_vizagesettings_bundle_icon_glyph_png);
      uVar9 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      FUN_0065ca20(PTR__OBJC_CLASS___UIImage_00717168,extraout_x1_06,&cf_icon_glyph_png);
      uVar9 = _objc_retainAutoreleasedReturnValue();
    }
    auVar15 = _objc_alloc(PTR__OBJC_CLASS___UIImageView_007172a0);
    uVar7 = FUN_0065cc40(auVar15._0_8_,auVar15._8_8_,uVar9);
    FUN_0065c760(*(undefined8 *)(IVar3 + lVar12));
    FUN_0065dc80((dVar14 + _UNK_00695418) * 0.5,0x4034000000000000,_UNK_00695420,_UNK_00695420,uVar7
                );
    FUN_0065b8c0(*(undefined8 *)(IVar3 + lVar12),extraout_x1_07,uVar7);
    _objc_alloc(PTR__OBJC_CLASS___UILabel_00717330);
    dVar14 = 0.0;
    auVar15 = FUN_0065cc20(0,0,0x4059000000000000,0x403e000000000000);
    uVar8 = auVar15._0_8_;
    FUN_0065df40(uVar8,auVar15._8_8_,1);
    uVar13 = FUN_0065bce0(uVar7);
    FUN_0065bce0(uVar7);
    FUN_0065db00(uVar13,dVar14 + _UNK_00695428,uVar8);
    FUN_0065df20(uVar8,extraout_x1_08,&cf_Scanning__);
    FUN_0065e640(PTR__OBJC_CLASS___UIColor_007172d8);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0065df60(uVar8,auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    FUN_0065bd60(PTR__OBJC_CLASS___UIColor_007172d8);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0065daa0(uVar8,auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    FUN_0065bb60(0x402c000000000000,PTR__OBJC_CLASS___UIFont_00717338);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_0065dc60(uVar8,auVar15._8_8_,auVar15._0_8_);
    _objc_release(auVar15._0_8_);
    FUN_0065b8c0(*(undefined8 *)(IVar3 + lVar12),extraout_x1_09,uVar8);
    puVar1 = PTR__OBJC_CLASS___UIView_007172b0;
    puStack_b8 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_b0 = _UNK_00690c28;
    pcStack_a8 = recovered_657b6c;
    puStack_a0 = &UNK_006fe5a8;
    uStack_98 = uVar7;
    auVar15 = _objc_retain(uVar7);
    FUN_0065b980(0x3fe0000000000000,0,puVar1,auVar15._8_8_,0x18,&puStack_b8,0);
    _objc_release(uStack_98);
    _objc_release(auVar15._0_8_);
    _objc_release(uVar8);
    _objc_release(uVar9);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  return IVar3;
}


