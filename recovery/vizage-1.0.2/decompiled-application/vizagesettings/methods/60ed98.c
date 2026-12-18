// Metadata identity: -[FacesViewController viewDidLoad]
/* Address: 0060ed98 | viewDidLoad */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void FacesViewController::viewDidLoad(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  double in_d2;
  double dVar6;
  undefined8 uVar7;
  double dVar8;
  float fVar9;
  undefined auVar10 [16];
  ID IStack_80;
  undefined *puStack_78;
  ID IStack_70;
  undefined *puStack_68;
  
  puStack_68 = PTR_PTR_006b01b8;
  IStack_70 = param_1;
  _objc_msgSendSuper2(&IStack_70,PTR_s_viewDidLoad_006aff30);
  FUN_00621b40(PTR__OBJC_CLASS___UIColor_006b0068);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  puStack_78 = PTR_PTR_006b01b8;
  IStack_80 = param_1;
  _objc_msgSendSuper2(&IStack_80,PTR_s_view_006aff20);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00621140(auVar10._0_8_,auVar10._8_8_,uVar1);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar1);
  FUN_00621300(param_1,extraout_x1,0);
  FUN_00620c40(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00621840(auVar10._0_8_,auVar10._8_8_,&cf_Faces);
  _objc_release(auVar10._0_8_);
  FUN_00621cc0(param_1);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00620540();
  _objc_release(uVar1);
  _objc_alloc(PTR__OBJC_CLASS___UIButton_006b0070);
  auVar10 = FUN_006207c0((double)(((float)in_d2 + -280.0) * 0.5),0x402e000000000000,_UNK_0064ec50,
                         _UNK_0064ec58);
  uVar1 = auVar10._0_8_;
  FUN_00621860(uVar1,auVar10._8_8_,&cf_Addnewface,0);
  FUN_00621c00(uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0061fbe0(0x4030000000000000,PTR__OBJC_CLASS___UIFont_006b0078);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_006213e0(uVar2,auVar10._8_8_,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar2);
  FUN_006206a0(uVar1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_006211e0(auVar10._0_8_,auVar10._8_8_,1);
  _objc_release(auVar10._0_8_);
  dVar6 = 0.0;
  FUN_006214c0(0,0xc034000000000000,0,0,uVar1);
  FUN_00620e20(PTR__OBJC_CLASS___UIColor_006b0068);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00621140(uVar1,auVar10._8_8_,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  FUN_00620a40(uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00621200(0x4028000000000000);
  _objc_release(uVar2);
  FUN_00620a20(PTR__OBJC_CLASS___UIColor_006b0068);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00621880(uVar1,auVar10._8_8_,auVar10._0_8_,0);
  _objc_release(auVar10._0_8_);
  FUN_0061fb00(uVar1,extraout_x1_00,param_1,PTR_s_showAddFaceScreen__006afd80,0x40);
  FUN_00621b80(PTR__OBJC_CLASS___UIImage_006b0040,extraout_x1_01,&cf_plus);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00621480(uVar1,auVar10._8_8_,auVar10._0_8_,0);
  _objc_release(auVar10._0_8_);
  FUN_00620a20(PTR__OBJC_CLASS___UIColor_006b0068);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00621820(uVar1,auVar10._8_8_,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  FUN_00621cc0(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_0061fae0(auVar10._0_8_,auVar10._8_8_,uVar1);
  _objc_release(auVar10._0_8_);
  uVar2 = _objc_alloc_init(PTR__OBJC_CLASS___UICollectionViewFlowLayout_006b0080);
  FUN_00621cc0(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00620540();
  fVar9 = (float)((dVar6 + -40.0) / 3.0);
  _objc_release(uVar3);
  FUN_00621520((double)fVar9,(double)(fVar9 + 30.0),uVar2);
  dVar6 = 10.0;
  uVar7 = 0;
  dVar8 = 10.0;
  FUN_00621700(0,0x4024000000000000,0,0x4024000000000000,uVar2);
  FUN_00621560(0x4008000000000000,uVar2);
  FUN_00621580(0x403e000000000000,uVar2);
  FUN_006216e0(uVar2,extraout_x1_02,0);
  FUN_00620540(uVar1);
  FUN_00620540(uVar1);
  uVar3 = _objc_alloc(PTR__OBJC_CLASS___UICollectionView_006b0088);
  FUN_00621cc0(param_1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00620540();
  FUN_00621cc0(param_1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00620540();
  auVar10 = FUN_006207e0(0,(double)(float)(dVar6 + dVar8 + 15.0),uVar7,uVar3,extraout_x1_03,uVar2);
  FUN_00621380(param_1,auVar10._8_8_,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar5);
  _objc_release(uVar4);
  FUN_0061fd60(PTR__OBJC_CLASS___UIColor_006b0068);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_006203e0(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00621140(auVar10._0_8_,auVar10._8_8_,uVar3);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar3);
  FUN_006203e0(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00621280(auVar10._0_8_,auVar10._8_8_,param_1);
  _objc_release(auVar10._0_8_);
  FUN_006203e0(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00621260(auVar10._0_8_,auVar10._8_8_,param_1);
  _objc_release(auVar10._0_8_);
  FUN_006203e0(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  auVar10 = _objc_opt_class(PTR_PTR_006b0090);
  FUN_00620e60(uVar3,auVar10._8_8_,auVar10._0_8_,&cf_kFaceCollectionViewCell);
  _objc_release(uVar3);
  FUN_00621cc0(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_006203e0(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_0061fae0(uVar3,auVar10._8_8_,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


