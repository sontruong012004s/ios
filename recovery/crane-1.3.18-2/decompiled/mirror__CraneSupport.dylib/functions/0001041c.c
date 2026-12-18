/* Address: 0001041c | _arm64_reg_type_get_string */

char * _arm64_reg_type_get_string(uint param_1)

{
  if (param_1 < 7) {
    return (&PTR_s_x_00020e60)[param_1];
  }
  return "";
}


