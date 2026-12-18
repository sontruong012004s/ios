/* Address: 00004f4c | _new_readdir_r */

undefined8 _new_readdir_r(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined8 uVar1;
  char *pcVar2;
  
  do {
    uVar1 = (*_org_readdir_r)(param_1,param_2,param_3);
    if (param_3 == (long *)0x0) {
      return uVar1;
    }
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (*param_3 == 0) {
      return 0;
    }
    pcVar2 = _strstr((char *)(*param_3 + 0x15),"___Crane_Containers");
  } while (pcVar2 != (char *)0x0);
  return 0;
}


