/* Address: 00013dac | _file_stream_init_from_path */

long _file_stream_init_from_path
               (char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  
  iVar1 = _open(param_1,-((uint)param_4 & 1) & 0x202);
  if (iVar1 < 0) {
    piVar3 = ___error();
    _strerror(*piVar3);
    _printf("Failed to open %s: %s\n");
    lVar2 = 0;
  }
  else {
    lVar2 = _file_stream_init_from_file_descriptor_nodup(iVar1,param_2,param_3,param_4);
    if (lVar2 != 0) {
      *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) | 1;
    }
  }
  return lVar2;
}


