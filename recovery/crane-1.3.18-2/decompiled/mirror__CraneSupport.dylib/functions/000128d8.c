/* Address: 000128d8 | _cs_blob_magic_to_string */

char * _cs_blob_magic_to_string(int param_1)

{
  if (param_1 < -0x521f340) {
    if (param_1 < -0x521f400) {
      if (param_1 == -0x521f4ff) {
        return "Signature blob";
      }
      if (param_1 == -0x521f4fe) {
        return "Embedded signature blob (old)";
      }
    }
    else {
      if (param_1 == -0x521f400) {
        return "Requirement blob";
      }
      if (param_1 == -0x521f3ff) {
        return "Requirements blob";
      }
      if (param_1 == -0x521f3fe) {
        return "Code directory blob";
      }
    }
  }
  else if (param_1 < -0x5218e8f) {
    if (param_1 == -0x521f340) {
      return "Embedded signature blob";
    }
    if (param_1 == -0x521f33f) {
      return "Detached signature blob";
    }
  }
  else {
    if (param_1 == -0x5218e8f) {
      return "Entitlements blob";
    }
    if (param_1 == -0x5218e8e) {
      return "DER entitlements blob";
    }
    if (param_1 == -0x5217e7f) {
      return "Launchd contraint blob";
    }
  }
  return "Unknown blob type";
}


