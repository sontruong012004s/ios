/* Address: 00013d5c | _file_stream_init_from_file_descriptor */

void _file_stream_init_from_file_descriptor
               (int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  
  iVar1 = _dup(param_1);
  lVar2 = _file_stream_init_from_file_descriptor_nodup(iVar1,param_2,param_3,param_4);
  if (lVar2 != 0) {
    *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) | 1;
  }
  return;
}


