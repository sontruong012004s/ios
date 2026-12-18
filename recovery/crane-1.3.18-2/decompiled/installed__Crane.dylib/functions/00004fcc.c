/* Address: 00004fcc | _new_readdir */

long _new_readdir(undefined8 param_1)

{
  long lVar1;
  char *pcVar2;
  
  do {
    lVar1 = (*_org_readdir)(param_1);
    if (lVar1 == 0) {
      return 0;
    }
    pcVar2 = _strstr((char *)(lVar1 + 0x15),"___Crane_Containers");
  } while (pcVar2 != (char *)0x0);
  return lVar1;
}


