/* Address: 00029e8c | FUN_00029e8c */

undefined8 FUN_00029e8c(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  undefined local_21;
  
  local_21 = (undefined)param_2;
  uVar2 = _mz_crypt_crc32_update(~*(uint *)(param_1 + 0x10030),&local_21,1);
  iVar1 = (*(int *)(param_1 + 0x10034) + (~uVar2 & 0xff)) * 0x8088405 + 1;
  *(uint *)(param_1 + 0x10030) = ~uVar2;
  *(int *)(param_1 + 0x10034) = iVar1;
  local_21 = (undefined)((uint)iVar1 >> 0x18);
  uVar2 = _mz_crypt_crc32_update(~*(uint *)(param_1 + 0x10038),&local_21,1);
  *(uint *)(param_1 + 0x10038) = ~uVar2;
  return param_2;
}


