/* Address: 000152f8 | FUN_000152f8 */

void FUN_000152f8(long param_1,int param_2,undefined8 param_3,long param_4,undefined *param_5)

{
  int iVar1;
  undefined8 *puVar2;
  
  if ((param_2 == 0x19) &&
     (iVar1 = _strcmp((char *)(param_4 + 8),*(char **)(param_1 + 0x20)), iVar1 == 0)) {
    *(undefined8 *)(param_4 + 0x18) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_1 + 0x38);
    puVar2 = *(undefined8 **)(param_1 + 0x48);
    *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_1 + 0x40);
    _memory_stream_write(*puVar2,param_3,0x48,param_4);
    *param_5 = 1;
  }
  return;
}


