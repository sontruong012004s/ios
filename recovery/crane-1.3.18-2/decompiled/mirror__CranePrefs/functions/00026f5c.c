/* Address: 00026f5c | _unzOpenCurrentFile3 */

undefined8
_unzOpenCurrentFile3
          (long param_1,uint *param_2,undefined4 *param_3,undefined param_4,undefined8 param_5)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 local_40;
  long local_38;
  
  local_40 = 0;
  local_38 = 0;
  if (param_1 == 0) {
    return 0xffffff9a;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  uVar2 = _mz_zip_entry_read_open(*(undefined8 *)(param_1 + 8),param_4,param_5);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = _mz_zip_entry_get_info(*(undefined8 *)(param_1 + 8),&local_38);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(ushort *)(local_38 + 6);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 6;
    uVar1 = *(ushort *)(local_38 + 4) & 6;
    if (uVar1 < 4) {
      if ((*(ushort *)(local_38 + 4) & 6) == 0) goto LAB_00027028;
      uVar4 = 9;
    }
    else if (uVar1 == 6) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    *param_3 = uVar4;
  }
LAB_00027028:
  uVar2 = _mz_zip_get_stream(*(undefined8 *)(param_1 + 8),&local_40);
  if ((int)uVar2 == 0) {
    uVar3 = _mz_stream_tell(local_40);
    uVar2 = 0;
    *(undefined8 *)(param_1 + 0x18) = uVar3;
  }
  return uVar2;
}


