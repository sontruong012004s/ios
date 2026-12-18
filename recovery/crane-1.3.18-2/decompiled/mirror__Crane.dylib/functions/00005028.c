/* Address: 00005028 | _new_unlink */

undefined8 _new_unlink(char *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = _strstr(param_1,"___Crane_Containers");
  if (pcVar1 != (char *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00005070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*_org_unlink)(param_1);
  return uVar2;
}


