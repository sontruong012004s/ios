/* Address: 0001150c | FUN_0001150c */

void FUN_0001150c(undefined8 *param_1)

{
  void *pvVar1;
  void **ppvVar2;
  
  ppvVar2 = (void **)*param_1;
  pvVar1 = *ppvVar2;
  if ((pvVar1 != (void *)0x0) && ((*(byte *)(param_1 + 1) & 1) != 0)) {
    _free(pvVar1);
  }
  _free(ppvVar2);
  return;
}


