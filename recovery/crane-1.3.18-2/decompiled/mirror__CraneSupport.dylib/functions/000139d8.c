/* Address: 000139d8 | _file_stream_init_from_file_descriptor_nodup */

int ** _file_stream_init_from_file_descriptor_nodup
                 (int param_1,int param_2,long param_3,uint param_4)

{
  int iVar1;
  int **ppiVar2;
  int *piVar3;
  stat sStack_d0;
  
  ppiVar2 = (int **)_calloc(1,0x58);
  if (ppiVar2 != (int **)0x0) {
    iVar1 = _fstat(param_1,&sStack_d0);
    if (iVar1 == 0) {
      piVar3 = (int *)_malloc(0x20);
      *piVar3 = param_1;
      *(off_t *)(piVar3 + 2) = sStack_d0.st_size;
      piVar3[4] = param_2;
      if (param_3 != 0) {
        sStack_d0.st_size = param_3;
      }
      *(off_t *)(piVar3 + 6) = sStack_d0.st_size;
      *ppiVar2 = piVar3;
      *(uint *)(ppiVar2 + 1) = (param_4 & 3) << 1;
      ppiVar2[2] = (int *)FUN_00013ae4;
      ppiVar2[3] = (int *)FUN_00013b34;
      ppiVar2[4] = (int *)FUN_00013bf4;
      ppiVar2[6] = (int *)FUN_00013c08;
      ppiVar2[7] = (int *)FUN_00013c8c;
      ppiVar2[8] = (int *)FUN_00013cf0;
      ppiVar2[9] = (int *)FUN_00013cd8;
      ppiVar2[10] = (int *)FUN_00013d0c;
    }
    else {
      _printf("Error: stat returned %d for %d.\n");
      FUN_00013d0c(ppiVar2);
      ppiVar2 = (int **)0x0;
    }
  }
  return ppiVar2;
}


