/* Address: 00027248 | _unzGetCurrentFileInfo64 */

undefined8
_unzGetCurrentFileInfo64
          (long param_1,undefined8 *param_2,void *param_3,uint param_4,void *param_5,uint param_6,
          void *param_7,uint param_8)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *local_68;
  
  local_68 = (undefined8 *)0x0;
  if (param_1 == 0) {
    uVar6 = 0xffffff9a;
  }
  else {
    uVar6 = _mz_zip_entry_get_info(*(undefined8 *)(param_1 + 8),&local_68);
    if ((param_2 != (undefined8 *)0x0) && ((int)uVar6 == 0)) {
      *param_2 = *local_68;
      uVar5 = _mz_zip_time_t_to_dos_date(local_68[1]);
      puVar4 = local_68;
      uVar2 = *(undefined4 *)(local_68 + 4);
      *(undefined4 *)(param_2 + 1) = uVar5;
      *(undefined4 *)((long)param_2 + 0xc) = uVar2;
      uVar3 = *(ushort *)(local_68 + 7);
      *(ushort *)(param_2 + 4) = uVar3;
      *(undefined4 *)((long)param_2 + 0x22) = *(undefined4 *)((long)local_68 + 0x3a);
      *(undefined4 *)(param_2 + 5) = *(undefined4 *)(local_68 + 8);
      *(undefined2 *)((long)param_2 + 0x2c) = *(undefined2 *)(local_68 + 10);
      *(undefined4 *)(param_2 + 6) = *(undefined4 *)((long)local_68 + 0x54);
      uVar6 = local_68[5];
      param_2[3] = local_68[6];
      param_2[2] = uVar6;
      if ((param_3 != (void *)0x0) && ((param_4 != 0 && ((void *)local_68[0xb] != (void *)0x0)))) {
        uVar1 = (uint)uVar3;
        if (param_4 <= uVar3) {
          uVar1 = param_4;
        }
        _memcpy(param_3,(void *)local_68[0xb],(ulong)uVar1);
        if (uVar3 < param_4) {
          *(undefined *)((long)param_3 + (ulong)uVar1) = 0;
        }
      }
      if ((param_5 != (void *)0x0) && (param_6 != 0)) {
        uVar1 = (uint)*(ushort *)((long)puVar4 + 0x3a);
        if (param_6 <= *(ushort *)((long)puVar4 + 0x3a)) {
          uVar1 = param_6;
        }
        _memcpy(param_5,(void *)puVar4[0xc],(ulong)uVar1);
      }
      uVar6 = 0;
      if ((param_7 != (void *)0x0) && (param_8 != 0)) {
        if ((void *)puVar4[0xd] != (void *)0x0) {
          uVar3 = *(ushort *)((long)puVar4 + 0x3c);
          uVar1 = (uint)uVar3;
          if (param_8 <= uVar3) {
            uVar1 = param_8;
          }
          _memcpy(param_7,(void *)puVar4[0xd],(ulong)uVar1);
          if (uVar3 < param_8) {
            *(undefined *)((long)param_7 + (ulong)uVar1) = 0;
            return 0;
          }
        }
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}


