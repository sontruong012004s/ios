/* Address: 00012a2c | _cs_slot_type_to_string */

char * _cs_slot_type_to_string(uint param_1)

{
  if ((param_1 >> 0xc & 1) != 0) {
    if ((param_1 & 0xfff) < 5) {
      return (&PTR_s_Alternate_code_directory_slot__1_00020f40)[param_1 & 0xfff];
    }
    return "Alternate code directory slot (invalid)";
  }
  if ((int)param_1 < 8) {
    if ((int)param_1 < 3) {
      if (param_1 == 0) {
        return "Code directory slot";
      }
      if (param_1 == 1) {
        return "Info slot";
      }
      if (param_1 == 2) {
        return "Requirements slot";
      }
    }
    else if ((int)param_1 < 5) {
      if (param_1 == 3) {
        return "Resource Dir slot";
      }
      if (param_1 == 4) {
        return "Application slot";
      }
    }
    else {
      if (param_1 == 5) {
        return "Entitlements slot";
      }
      if (param_1 == 7) {
        return "DER entitlements slot";
      }
    }
  }
  else if ((int)param_1 < 0xb) {
    if (param_1 == 8) {
      return "Launch constraint slot (self)";
    }
    if (param_1 == 9) {
      return "Launch constraint slot (parent)";
    }
    if (param_1 == 10) {
      return "Launch constraint slot (responsible)";
    }
  }
  else if ((int)param_1 < 0x10001) {
    if (param_1 == 0xb) {
      return "Library constraint slot";
    }
    if (param_1 == 0x10000) {
      return "Signature slot";
    }
  }
  else {
    if (param_1 == 0x10001) {
      return "Identification slot";
    }
    if (param_1 == 0x10002) {
      return "Ticket slot";
    }
  }
  return "Unknown blob type";
}


