/* Address: 00016e90 | _pfsec_set_cached */

undefined8 _pfsec_set_cached(undefined8 *param_1,uint param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  size_t sVar4;
  
  if ((((void *)param_1[8] == (void *)0x0 ^ param_2) & 1) == 0) {
    if (param_2 == 0) {
      if (*(char *)(param_1 + 10) == '\x01') {
        _free((void *)param_1[8]);
      }
      uVar3 = 0;
      param_1[8] = 0;
      *(undefined *)(param_1 + 10) = 0;
    }
    else {
      _macho_get_stream(*param_1);
      lVar1 = _memory_stream_get_raw_pointer();
      if (lVar1 == 0) {
        sVar4 = param_1[7];
        pvVar2 = _malloc(sVar4);
        uVar3 = _pfsec_read_reloff(param_1,0,sVar4,pvVar2);
        if ((int)uVar3 == 0) {
          param_1[8] = pvVar2;
          *(undefined *)(param_1 + 10) = 1;
        }
        else {
          _free(pvVar2);
        }
      }
      else {
        uVar3 = 0;
        param_1[8] = lVar1 + param_1[5];
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


