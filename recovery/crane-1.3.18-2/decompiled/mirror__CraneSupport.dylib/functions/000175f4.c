/* Address: 000175f4 | _pfmetric_xref_init */

void _pfmetric_xref_init(undefined8 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)_malloc(0x18);
  *puVar1 = 2;
  *(undefined8 *)(puVar1 + 2) = param_1;
  puVar1[4] = param_2;
  return;
}


