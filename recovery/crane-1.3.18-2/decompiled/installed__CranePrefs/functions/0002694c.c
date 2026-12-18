/* Address: 0002694c | _zipOpenNewFileInZip5 */

undefined8
_zipOpenNewFileInZip5
          (long param_1,char *param_2,int *param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined2 param_7,undefined8 param_8,undefined2 param_9,short param_10
          ,uint param_11_00)

{
  int iVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  long param_11;
  char param_12;
  undefined2 param_13;
  ushort param_14;
  int param_15;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  char *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  if (param_1 != 0) {
    uStack_88 = 0;
    local_90 = 0;
    local_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    local_98 = (char *)0x0;
    local_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    if (param_3 != (int *)0x0) {
      iVar1 = *param_3;
      if (iVar1 == 0) {
        iVar1 = _mz_zip_tm_to_dosdate(param_3 + 2);
      }
      uStack_e8 = _mz_zip_dosdate_to_time_t(iVar1);
      local_a0 = CONCAT44(param_3[0x11],(undefined4)local_a0);
      local_a0 = CONCAT62(local_a0._2_6_,*(undefined2 *)(param_3 + 0x10));
    }
    uVar2 = local_78;
    local_98 = "-";
    if (param_2 != (char *)0x0) {
      local_98 = param_2;
    }
    local_f0 = CONCAT26(param_9,(undefined6)local_f0);
    local_f0 = CONCAT62(local_f0._2_6_,param_13);
    local_f0._0_6_ = CONCAT24(param_14,(undefined4)local_f0);
    local_f0 = CONCAT26(param_9,(undefined6)local_f0);
    uVar3 = 1;
    if (param_15 == 0) {
      uVar3 = 2;
    }
    local_78 = CONCAT62(local_78._2_6_,uVar3);
    if (((param_11 != 0) && (param_12 != '\0')) || ((param_11_00 != 0 && ((param_14 & 1) != 0)))) {
    }
    local_90 = param_6;
    uStack_88 = param_8;
    uVar2 = _mz_zip_entry_write_open
                      (*(undefined8 *)(param_1 + 8),&local_f0,(int)param_10,param_11_00 & 0xff,
                       param_11);
    return uVar2;
  }
  return 0xffffff9a;
}


