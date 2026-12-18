/* Address: 000153cc | FUN_000153cc */

void FUN_000153cc(long param_1,int param_2,undefined8 param_3,long param_4,undefined *param_5)

{
  undefined8 *puVar1;
  
  if (param_2 == 0x1d) {
    puVar1 = *(undefined8 **)(param_1 + 0x28);
    *(int *)(param_4 + 0xc) = (int)*(undefined8 *)(param_1 + 0x20);
    _memory_stream_write(*puVar1,param_3,0x10);
    *param_5 = 1;
  }
  return;
}


