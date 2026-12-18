// Metadata identity: -[VizageHud execTransform]
/* Address: 00657ce8 | execTransform */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VizageHud::execTransform(ID param_1,SEL param_2)

{
  undefined8 extraout_x1;
  undefined *puStack_c8;
  undefined8 uStack_c0;
  code *pcStack_b8;
  undefined *puStack_b0;
  ID IStack_a8;
  undefined *puStack_a0;
  undefined8 uStack_98;
  code *pcStack_90;
  undefined *puStack_88;
  ID IStack_80;
  undefined *puStack_78;
  undefined8 uStack_70;
  code *pcStack_68;
  undefined *puStack_60;
  ID IStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_48 = *(undefined8 *)(PTR__CGAffineTransformIdentity_006dc110 + 8);
  uStack_50 = *(undefined8 *)PTR__CGAffineTransformIdentity_006dc110;
  uStack_38 = *(undefined8 *)(PTR__CGAffineTransformIdentity_006dc110 + 0x18);
  uStack_40 = *(undefined8 *)(PTR__CGAffineTransformIdentity_006dc110 + 0x10);
  uStack_28 = *(undefined8 *)(PTR__CGAffineTransformIdentity_006dc110 + 0x28);
  uStack_30 = *(undefined8 *)(PTR__CGAffineTransformIdentity_006dc110 + 0x20);
  FUN_0065dfa0(*(undefined8 *)(param_1 + (long)_mainView_),param_2,&uStack_50);
  if (*(char *)(param_1 + (long)_dismiss) == '\0') {
    puStack_78 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_70 = _UNK_00690c28;
    pcStack_68 = recovered_657df8;
    puStack_60 = &UNK_006fe5a8;
    IStack_58 = param_1;
    FUN_0065b940(_UNK_00695430,PTR__OBJC_CLASS___UIView_007172b0,extraout_x1,&puStack_78);
  }
  else {
    puStack_a0 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_98 = _UNK_00690c28;
    pcStack_90 = recovered_657e44;
    puStack_88 = &UNK_006fe5a8;
    puStack_c8 = PTR___NSConcreteStackBlock_006dc3a8;
    uStack_c0 = _UNK_00690c28;
    pcStack_b8 = recovered_657e98;
    puStack_b0 = &UNK_006fe5d8;
    IStack_a8 = param_1;
    IStack_80 = param_1;
    FUN_0065b960(_UNK_00695430,PTR__OBJC_CLASS___UIView_007172b0,extraout_x1,&puStack_a0,&puStack_c8
                );
  }
  return;
}


