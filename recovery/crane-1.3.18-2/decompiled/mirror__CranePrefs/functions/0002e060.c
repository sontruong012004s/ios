/* Address: 0002e060 | _mz_zip_writer_add */

uint _mz_zip_writer_add(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (*(code **)(param_1 + 0xe0) != (code *)0x0) {
    (**(code **)(param_1 + 0xe0))(param_1,*(undefined8 *)(param_1 + 0xd8),param_1 + 0x38,0);
  }
  uVar1 = _mz_zip_writer_add_process(param_1,param_2,param_3);
  if (uVar1 == 0xffffff9b) {
    lVar4 = 0;
    lVar5 = 0;
    uVar3 = 0;
  }
  else {
    lVar6 = 0;
    lVar4 = 0;
    lVar5 = 0;
    do {
      uVar3 = uVar1;
      lVar4 = lVar4 + (ulong)(uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU));
      lVar2 = _mz_os_ms_time();
      if (((ulong)*(uint *)(param_1 + 0xe8) < (ulong)(lVar2 - lVar6)) &&
         (lVar5 = lVar4, lVar6 = lVar2, *(code **)(param_1 + 0xe0) != (code *)0x0)) {
        (**(code **)(param_1 + 0xe0))(param_1,*(undefined8 *)(param_1 + 0xd8),param_1 + 0x38,lVar4);
      }
    } while ((-1 < (int)uVar3) &&
            (uVar1 = _mz_zip_writer_add_process(param_1,param_2,param_3), uVar1 != 0xffffff9b));
    uVar3 = uVar3 & (int)uVar3 >> 0x1f;
  }
  if ((*(code **)(param_1 + 0xe0) != (code *)0x0) && (lVar5 != lVar4)) {
    (**(code **)(param_1 + 0xe0))(param_1,*(undefined8 *)(param_1 + 0xd8),param_1 + 0x38,lVar4);
  }
  return uVar3;
}


