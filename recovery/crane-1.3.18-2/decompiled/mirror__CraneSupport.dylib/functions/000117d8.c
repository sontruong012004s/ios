/* Address: 000117d8 | FUN_000117d8 */

void ** FUN_000117d8(undefined8 *param_1)

{
  void **ppvVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  ppvVar1 = (void **)_calloc(1,0x58);
  if (ppvVar1 != (void **)0x0) {
    puVar4 = (undefined8 *)*param_1;
    puVar2 = (undefined8 *)_malloc(0x20);
    uVar3 = puVar4[1];
    *puVar2 = *puVar4;
    puVar2[1] = uVar3;
    *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar4 + 2);
    puVar2[3] = puVar4[3];
    *(uint *)(ppvVar1 + 1) = *(uint *)(param_1 + 1) & 0xfffffffe;
    *ppvVar1 = puVar2;
  }
  return ppvVar1;
}


