/* Address: 00011440 | _buffered_stream_init_from_buffer_nocopy */

undefined8 *
_buffered_stream_init_from_buffer_nocopy(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined8 *)_calloc(1,0x58);
  if (puVar1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)_malloc(0x20);
    *puVar2 = param_1;
    puVar2[1] = param_2;
    *(undefined4 *)(puVar2 + 2) = 0;
    puVar2[3] = param_2;
    *puVar1 = puVar2;
    puVar1[2] = FUN_000115a8;
    puVar1[3] = FUN_0001161c;
    puVar1[4] = FUN_000116e8;
    puVar1[5] = FUN_000116fc;
    puVar1[6] = FUN_00011710;
    puVar1[7] = FUN_00011738;
    puVar1[8] = FUN_00011848;
    puVar1[9] = FUN_000117d8;
    puVar1[10] = FUN_0001150c;
    uVar3 = 2;
    if ((param_3 & 1) != 0) {
      uVar3 = 6;
    }
    *(undefined4 *)(puVar1 + 1) = uVar3;
  }
  return puVar1;
}


