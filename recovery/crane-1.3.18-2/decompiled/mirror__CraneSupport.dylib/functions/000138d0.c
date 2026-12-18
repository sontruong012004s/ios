/* Address: 000138d0 | _fat_init_from_path */

void _fat_init_from_path(undefined8 param_1)

{
  long lVar1;
  
  lVar1 = _file_stream_init_from_path(param_1,0,0,0);
  if (lVar1 != 0) {
    _fat_init_from_memory_stream();
    return;
  }
  return;
}


