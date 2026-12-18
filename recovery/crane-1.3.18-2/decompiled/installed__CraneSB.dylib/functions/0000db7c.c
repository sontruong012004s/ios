/* Address: 0000db7c | _openCraneSettingsWithApplicationIdentifier */

void _openCraneSettingsWithApplicationIdentifier(void)

{
  undefined *puVar1;
  int iVar2;
  cfstringStruct *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  cfstringStruct *pcVar6;
  cfstringStruct *pcVar7;
  long lVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  undefined auStack_468 [1024];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024200;
  auVar9 = _objc_retain();
  if (auVar9._0_8_ == 0) {
    pcVar3 = &cf___;
  }
  else {
    FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,auVar9._8_8_,&cf_APPLICATIONS___);
    pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
  }
  FUN_0001b4c0(PTR__OBJC_CLASS___NSFileManager_000296f0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = FUN_0001b7e0(&cf__Library_MobileSubstrate_DynamicLibraries_shuffle_plist);
  auVar10 = FUN_00004118(uVar5,auStack_468);
  if (auVar10._0_8_ == 0) {
    auVar11._8_8_ = 0;
    auVar11._0_8_ = auVar10._8_8_;
    auVar11 = auVar11 << 0x40;
  }
  else {
    FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar10._8_8_,auVar10._0_8_);
    auVar11 = _objc_retainAutoreleasedReturnValue();
  }
  iVar2 = FUN_0001b7c0(uVar4,auVar11._8_8_,auVar11._0_8_);
  _objc_release(auVar11._0_8_);
  _objc_release(uVar4);
  if (iVar2 != 0) {
    auVar10 = _objc_alloc(PTR__OBJC_CLASS___NSUserDefaults_000296f8);
    auVar10 = FUN_0001bb60(auVar10._0_8_,auVar10._8_8_,&cf_com_creaturecoding_shuffle);
    uVar5 = auVar10._0_8_;
    FUN_0001bfa0(uVar5,auVar10._8_8_,&cf_kEnabled);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    uVar4 = auVar10._8_8_;
    lVar8 = auVar10._0_8_;
    if ((lVar8 == 0) || (iVar2 = FUN_0001ade0(lVar8), uVar4 = extraout_x1, iVar2 != 0)) {
      FUN_0001ca00(uVar5,uVar4,&cf_kTweaksGroupName);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      pcVar6 = &cf_Tweaks;
      if (auVar10._0_8_ != (cfstringStruct *)0x0) {
        pcVar6 = auVar10._0_8_;
      }
      FUN_0001c9c0(pcVar6,auVar10._8_8_,4);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c920(PTR__OBJC_CLASS___UIApplication_00029700);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR__OBJC_CLASS___NSURL_000296c0;
      if (pcVar3 == (cfstringStruct *)0x0) {
        pcVar7 = &cf_prefs_root____path___;
      }
      else {
        pcVar7 = &cf_prefs_root____path______;
      }
      FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,auVar10._8_8_,pcVar7);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_0001a640(puVar1,auVar11._8_8_,auVar11._0_8_);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c000(auVar10._0_8_,auVar12._8_8_,auVar12._0_8_);
      _objc_release(auVar12._0_8_);
      _objc_release(auVar11._0_8_);
      _objc_release(auVar10._0_8_);
      _objc_release(uVar4);
      goto LAB_0000de20;
    }
    _objc_release(lVar8);
    _objc_release(uVar5);
  }
  FUN_0001c920(PTR__OBJC_CLASS___UIApplication_00029700);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSURL_000296c0;
  uVar5 = auVar10._0_8_;
  if (pcVar3 == (cfstringStruct *)0x0) {
    pcVar6 = &cf_prefs_root___;
  }
  else {
    pcVar6 = &cf_prefs_root____path___;
  }
  FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,auVar10._8_8_,pcVar6);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  lVar8 = auVar10._0_8_;
  FUN_0001a640(puVar1,auVar10._8_8_,lVar8);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  pcVar6 = auVar10._0_8_;
  FUN_0001c000(uVar5,auVar10._8_8_,pcVar6);
LAB_0000de20:
  _objc_release(pcVar6);
  _objc_release(lVar8);
  _objc_release(uVar5);
  _objc_release(pcVar3);
  _objc_release(auVar9._0_8_);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


