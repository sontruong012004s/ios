/* Address: 000173ec | _pfmetric_pattern_init */

void _pfmetric_pattern_init
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)_malloc(0x28);
  *puVar1 = 0;
  *(undefined8 *)(puVar1 + 2) = param_1;
  *(undefined8 *)(puVar1 + 4) = param_2;
  *(undefined8 *)(puVar1 + 6) = param_3;
  *(undefined2 *)(puVar1 + 8) = param_4;
  return;
}


