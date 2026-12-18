/* Address: 0001716c | _pfsec_find_function_start */

ulong _pfsec_find_function_start(long *param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong local_40;
  undefined4 local_38;
  undefined4 local_34;
  
  if (*(int *)(*param_1 + 0x10) == 0x100000c) {
    uVar1 = *(uint *)(*param_1 + 0x14) & 0xffffff;
    if (uVar1 == 0) {
      local_34 = 0x910003fd;
      local_38 = 0xff8003ff;
      local_40 = 0;
      _pfsec_find_memory(param_1,param_2,param_1[6],&local_34,&local_38,4,4,&local_40);
      uVar3 = local_40;
      if (local_40 != 0) {
        local_34 = 0x29a003e0;
        local_38 = 0x3be003e0;
        local_40 = 0;
        _pfsec_find_memory(param_1,uVar3,uVar3 - 0x28,&local_34,&local_38,4,4,&local_40);
        if (local_40 != 0) {
          return local_40;
        }
        local_34 = 0xd10003ff;
        local_38 = 0xff8003ff;
        local_40 = 0;
        _pfsec_find_memory(param_1,uVar3,uVar3 - 0x28,&local_34,&local_38,4,4,&local_40);
        return local_40;
      }
    }
    else if (uVar1 == 2) {
      while ((uVar3 = param_2, (ulong)param_1[6] < uVar3 &&
             (uVar3 < (ulong)(param_1[7] + param_1[6])))) {
        iVar2 = _pfsec_read32(param_1,uVar3);
        param_2 = uVar3 - 4;
        if (iVar2 == -0x2afcdc81) {
          return uVar3;
        }
      }
    }
  }
  return 0;
}


