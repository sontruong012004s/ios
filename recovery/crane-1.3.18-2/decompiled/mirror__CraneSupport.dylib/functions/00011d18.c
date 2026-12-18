/* Address: 00011d18 | _cs_hash_type_to_string */

char * _cs_hash_type_to_string(int param_1)

{
  if (param_1 - 1U < 4) {
    return (&PTR_s_SHA_1_160_00020ef0)[param_1 - 1U];
  }
  return "Unknown blob type";
}


