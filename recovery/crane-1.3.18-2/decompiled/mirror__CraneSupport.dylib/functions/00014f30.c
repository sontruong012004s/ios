/* Address: 00014f30 | _load_command_to_string */

char * _load_command_to_string(int param_1)

{
  char *pcVar1;
  
  if (param_1 < -0x7fffffcc) {
    if (param_1 < -0x7fffffde) {
      if (param_1 == -0x7fffffe8) {
        return "LC_LOAD_WEAK_DYLIB";
      }
      if (param_1 == -0x7fffffe4) {
        return "LC_RPATH";
      }
      if (param_1 == -0x7fffffe1) {
        return "LC_REEXPORT_DYLIB";
      }
    }
    else if (param_1 < -0x7fffffd8) {
      if (param_1 == -0x7fffffde) {
        return "LC_DYLD_INFO_ONLY";
      }
      if (param_1 == -0x7fffffdd) {
        return "LC_LOAD_UPWARD_DYLIB";
      }
    }
    else {
      if (param_1 == -0x7fffffd8) {
        return "LC_MAIN";
      }
      if (param_1 == -0x7fffffcd) {
        return "LC_DYLD_EXPORTS_TRIE";
      }
    }
  }
  else if (param_1 - 1U < 0x32) {
    pcVar1 = "LC_SEGMENT";
    switch(param_1) {
    case 1:
      goto code_r0x0001508c;
    case 2:
      return "LC_SYMTAB";
    case 3:
      return "LC_SYMSEG";
    case 4:
      return "LC_THREAD";
    case 5:
      return "LC_UNIXTHREAD";
    case 6:
      return "LC_LOADFVMLIB";
    case 7:
      return "LC_IDFVMLIB";
    case 8:
      return "LC_IDENT";
    case 9:
      return "LC_FVMFILE";
    case 10:
      return "LC_PREPAGE";
    case 0xb:
      return "LC_DYSYMTAB";
    case 0xc:
      return "LC_LOAD_DYLIB";
    case 0xd:
      return "LC_ID_DYLIB";
    case 0xe:
      return "LC_LOAD_DYLINKER";
    case 0xf:
      return "LC_ID_DYLINKER";
    case 0x10:
      return "LC_PREBOUND_DYLIB";
    case 0x11:
      return "LC_ROUTINES";
    case 0x12:
      return "LC_SUB_FRAMEWORK";
    case 0x13:
      return "LC_SUB_UMBRELLA";
    case 0x14:
      return "LC_SUB_CLIENT";
    case 0x15:
      return "LC_SUB_LIBRARY";
    case 0x16:
      return "LC_TWOLEVEL_HINTS";
    case 0x17:
      return "LC_PREBIND_CKSUM";
    case 0x19:
      return "LC_SEGMENT_64";
    case 0x1a:
      return "LC_ROUTINES_64";
    case 0x1b:
      return "LC_UUID";
    case 0x1d:
      return "LC_CODE_SIGNATURE";
    case 0x1e:
      return "LC_SEGMENT_SPLIT_INFO";
    case 0x20:
      return "LC_LAZY_LOAD_DYLIB";
    case 0x21:
      return "LC_ENCRYPTION_INFO";
    case 0x22:
      return "LC_DYLD_INFO";
    case 0x24:
      return "LC_VERSION_MIN_MACOSX";
    case 0x25:
      return "LC_VERSION_MIN_IPHONEOS";
    case 0x26:
      return "LC_FUNCTION_STARTS";
    case 0x27:
      return "LC_DYLD_ENVIRONMENT";
    case 0x29:
      return "LC_DATA_IN_CODE";
    case 0x2a:
      return "LC_SOURCE_VERSION";
    case 0x2b:
      return "LC_DYLIB_CODE_SIGN_DRS";
    case 0x2c:
      return "LC_ENCRYPTION_INFO_64";
    case 0x2d:
      return "LC_LINKER_OPTION";
    case 0x2e:
      return "LC_LINKER_OPTIMIZATION_HINT";
    case 0x2f:
      return "LC_VERSION_MIN_TVOS";
    case 0x30:
      return "LC_VERSION_MIN_WATCHOS";
    case 0x31:
      return "LC_NOTE";
    case 0x32:
      return "LC_BUILD_VERSION";
    }
  }
  else {
    if (param_1 == -0x7fffffcc) {
      return "LC_DYLD_CHAINED_FIXUPS";
    }
    if (param_1 == -0x7fffffcb) {
      return "LC_FILESET_ENTRY";
    }
  }
  pcVar1 = "LC_UNKNOWN";
code_r0x0001508c:
  return pcVar1;
}


