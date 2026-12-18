/* Address: 000174f0 | _pfmetric_string_init */

undefined4 * _pfmetric_string_init(char *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  puVar1 = (undefined4 *)_malloc(0x10);
  *puVar1 = 1;
  pcVar2 = _strdup(param_1);
  *(char **)(puVar1 + 2) = pcVar2;
  return puVar1;
}


