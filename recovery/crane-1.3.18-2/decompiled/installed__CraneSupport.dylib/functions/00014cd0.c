/* Address: 00014cd0 | _macho_init_for_writing */

long * _macho_init_for_writing(undefined8 param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  plVar2 = (long *)_calloc(1,0x68);
  if (plVar2 != (long *)0x0) {
    lVar3 = _file_stream_init_from_path(param_1,0,0,3);
    *plVar2 = lVar3;
    if (lVar3 != 0) {
      lVar4 = _memory_stream_get_size();
      _memory_stream_read(lVar3,0,0x1c,(long)plVar2 + 0xc);
      if (*(int *)((long)plVar2 + 0xc) == -0x1120531) {
        plVar2[5] = plVar2[2];
        plVar2[6] = 0;
        plVar2[7] = lVar4;
        *(undefined4 *)(plVar2 + 8) = 0x4000;
        iVar1 = __macho_parse(plVar2);
        if (iVar1 == 0) {
          return plVar2;
        }
      }
    }
    _macho_free(plVar2);
    plVar2 = (long *)0x0;
  }
  return plVar2;
}


