/* Address: 00012ebc | _csd_blob_init */

void * _csd_blob_init(undefined4 param_1,long param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  pvVar2 = _calloc(1,0x18);
  if (pvVar2 != (void *)0x0) {
    *(undefined4 *)((long)pvVar2 + 8) = param_1;
    uVar1 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
    uVar3 = _buffered_stream_init_from_buffer(param_2,uVar1 >> 0x10 | uVar1 << 0x10,1);
    *(undefined8 *)((long)pvVar2 + 0x10) = uVar3;
  }
  return pvVar2;
}


