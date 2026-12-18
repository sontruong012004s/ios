/* Address: 00029834 | _mz_stream_mem_get_buffer_at_current */

undefined8 _mz_stream_mem_get_buffer_at_current(long param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0xffffff8f;
  if ((((param_2 != (long *)0x0) && (iVar1 = *(int *)(param_1 + 0x28), -1 < iVar1)) &&
      (iVar1 <= *(int *)(param_1 + 0x20))) && (*(long *)(param_1 + 0x18) != 0)) {
    uVar2 = 0;
    *param_2 = *(long *)(param_1 + 0x18) + (long)iVar1;
  }
  return uVar2;
}


