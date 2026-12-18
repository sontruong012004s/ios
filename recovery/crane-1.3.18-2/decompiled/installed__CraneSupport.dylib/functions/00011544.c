/* Address: 00011544 | _buffered_stream_init_from_buffer */

void _buffered_stream_init_from_buffer(void *param_1,size_t param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = _malloc(param_2);
  _memcpy(pvVar1,param_1,param_2);
  lVar2 = _buffered_stream_init_from_buffer_nocopy(pvVar1,param_2,param_3);
  if (lVar2 != 0) {
    *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) | 1;
  }
  return;
}


