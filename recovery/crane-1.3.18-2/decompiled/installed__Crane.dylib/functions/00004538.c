/* Address: 00004538 | FUN_00004538 */

void FUN_00004538(void)

{
  long lVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined auVar12 [16];
  uint local_44;
  
  pcVar3 = _getenv("CRANE_CONTAINER_IDENTIFIER");
  pcVar4 = _getenv("CRANE_PROTECT_CONTAINERS");
  pcVar5 = _getenv("CRANE_SPOOF_SANDBOX_LOOKUPS");
  pcVar7 = pcVar5;
  if (pcVar3 != (char *)0x0) {
    _unsetenv("CRANE_CONTAINER_IDENTIFIER");
    FUN_00005560(PTR__OBJC_CLASS___NSString_0000c120);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    lVar1 = _crane_activeContainerIdentifier;
    _crane_activeContainerIdentifier = lVar6;
    pcVar7 = (char *)_objc_release(lVar1);
  }
  if (pcVar4 != (char *)0x0) {
    uVar2 = _unsetenv("CRANE_PROTECT_CONTAINERS");
    pcVar7 = (char *)(ulong)uVar2;
    if (*pcVar4 == '1') {
      pcVar4 = (char *)(ulong)(pcVar4[1] == '\0');
    }
    else {
      pcVar4 = (char *)0x0;
    }
  }
  local_44 = 0;
  if (pcVar5 != (char *)0x0) {
    pcVar5 = (char *)((long)&mach_header_00000000.magic + 1);
    local_44 = 1;
    DAT_0000c1e0 = PTR__sandbox_container_path_for_pid_00008118;
    DAT_0000c1e8 = _sandbox_container_path_for_pid_hook;
    DAT_0000c1f0 = &_sandbox_container_path_for_pid_orig;
    DAT_0000c1f8 = 0;
    uVar2 = _unsetenv("CRANE_SPOOF_SANDBOX_LOOKUPS");
    pcVar7 = (char *)(ulong)uVar2;
  }
  if (_crane_activeContainerIdentifier == 0) {
    if ((int)pcVar4 != 0) {
      _initProtection(&DAT_0000c1e0 + ((ulong)pcVar5 & 0xffffffff) * 4,&local_44);
      pcVar5 = (char *)(ulong)local_44;
    }
  }
  else {
    _NSHomeDirectory(pcVar7);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _containerPathForContainer(_crane_activeContainerIdentifier,uVar8);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    uVar9 = auVar12._0_8_;
    FUN_00005540(uVar9,auVar12._8_8_,&cf_tmp);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists(uVar9);
    _createDirectoryIfNotExists(uVar10);
    FUN_00005540(uVar9,extraout_x1,&cf_Library);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar11);
    FUN_00005540(uVar9,extraout_x1_00,&cf_Library_Caches);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar11);
    FUN_00005540(uVar9,extraout_x1_01,&cf_Library_Preferences);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar11);
    FUN_00005540(uVar9,extraout_x1_02,&cf_Library_SplashBoard);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar11);
    FUN_00005540(uVar9,extraout_x1_03,&cf_Documents);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar11);
    FUN_00005540(uVar9,extraout_x1_04,&cf_SystemData);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar11);
    _objc_retainAutorelease(uVar9);
    pcVar7 = (char *)FUN_00005360();
    _setenv("CFFIXED_USER_HOME",pcVar7,1);
    _objc_retainAutorelease(uVar9);
    pcVar7 = (char *)FUN_00005360();
    _setenv("HOME",pcVar7,1);
    _objc_retainAutorelease(uVar10);
    pcVar7 = (char *)FUN_00005360();
    _setenv("TMPDIR",pcVar7,1);
    _objc_release(uVar10);
    _objc_release(uVar9);
    _objc_release(uVar8);
  }
  if (0 < (int)pcVar5) {
    _HCHookFunctions(&DAT_0000c1e0,pcVar5);
  }
  return;
}


