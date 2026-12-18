/* Address: 00011d40 | _cs_slot_to_string */

char * _cs_slot_to_string(uint param_1)

{
  if (0xfffffff4 < param_1) {
    return (&PTR_s_SHA_1_160_00020ef0)[(int)param_1];
  }
  return "Page hash";
}


