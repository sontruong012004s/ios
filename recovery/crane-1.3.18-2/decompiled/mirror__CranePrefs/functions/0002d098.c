/* Address: 0002d098 | _mz_zip_reader_entry_save */

uint _mz_zip_reader_entry_save(long *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (((param_1 == (long *)0x0) || (*param_1 == 0)) || (param_1[7] == 0)) {
    uVar1 = 0xffffff9a;
  }
  else {
    if ((code *)param_1[0x10] != (code *)0x0) {
      (*(code *)param_1[0x10])(param_1,param_1[0xf],param_1[7],0);
    }
    lVar4 = 0;
    lVar3 = 0;
    lVar5 = 0;
    do {
      uVar1 = _mz_zip_reader_entry_save_process(param_1,param_2,param_3);
      if (uVar1 == 0xffffff9b) {
        uVar1 = 0;
        break;
      }
      lVar3 = lVar3 + (ulong)(uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU));
      lVar2 = _mz_os_ms_time();
      if (((ulong)*(uint *)(param_1 + 0x11) < (ulong)(lVar2 - lVar5)) &&
         (lVar4 = lVar3, lVar5 = lVar2, (code *)param_1[0x10] != (code *)0x0)) {
        (*(code *)param_1[0x10])(param_1,param_1[0xf],param_1[7],lVar3);
      }
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
    } while (uVar1 == 0);
    if ((code *)param_1[0x10] != (code *)0x0 && lVar4 != lVar3) {
      (*(code *)param_1[0x10])(param_1,param_1[0xf],param_1[7],lVar3);
    }
  }
  return uVar1;
}


