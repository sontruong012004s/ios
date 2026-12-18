/* Address: 0001762c | _pfmetric_free */

void _pfmetric_free(int *param_1)

{
  if (*param_1 == 1) {
    _free(*(void **)(param_1 + 2));
  }
  _free(param_1);
  return;
}


