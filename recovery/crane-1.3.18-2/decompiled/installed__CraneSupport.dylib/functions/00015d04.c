/* Address: 00015d04 | _memory_stream_hardclone */

long _memory_stream_hardclone(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
    lVar1 = (**(code **)(param_1 + 0x40))();
    if (lVar1 != 0) {
      uVar2 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(lVar1 + 0x10) = uVar2;
      uVar2 = *(undefined8 *)(param_1 + 0x20);
      *(undefined8 *)(lVar1 + 0x28) = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(lVar1 + 0x20) = uVar2;
      uVar2 = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(lVar1 + 0x38) = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(lVar1 + 0x30) = uVar2;
      uVar2 = *(undefined8 *)(param_1 + 0x40);
      *(undefined8 *)(lVar1 + 0x48) = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(lVar1 + 0x40) = uVar2;
      *(undefined8 *)(lVar1 + 0x50) = *(undefined8 *)(param_1 + 0x50);
    }
    return lVar1;
  }
  return 0;
}


