/* Address: 0002ac94 | FUN_0002ac94 */

void FUN_0002ac94(long param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar4 = *(uint *)(param_1 + 0x10050);
  if (param_3 != 0) {
    uVar7 = 0;
    puVar1 = (undefined8 *)(param_1 + 0x10070);
    puVar2 = (undefined8 *)(FUN_00010054 + param_1);
    do {
      uVar5 = uVar4;
      if (uVar4 == 0x10) {
        uVar6 = 0;
        do {
          uVar4 = *(byte *)((long)puVar1 + uVar6) + 1;
          *(char *)((long)puVar1 + uVar6) = (char)uVar4;
          if (uVar4 >> 8 == 0) break;
          bVar3 = uVar6 < 7;
          uVar6 = uVar6 + 1;
        } while (bVar3);
        *(undefined8 *)(param_1 + 0x1005c) = *(undefined8 *)(param_1 + 0x10078);
        *puVar2 = *puVar1;
        _mz_crypt_aes_encrypt(*(undefined8 *)(param_1 + 0x10048),puVar2,0x10);
        uVar5 = 0;
      }
      uVar4 = uVar5 + 1;
      *(byte *)(param_2 + uVar7) =
           *(byte *)(param_2 + uVar7) ^ (byte)*(code *)((long)puVar2 + (ulong)uVar5);
      uVar7 = uVar7 + 1;
    } while (uVar7 != param_3);
  }
  *(uint *)(param_1 + 0x10050) = uVar4;
  return;
}


