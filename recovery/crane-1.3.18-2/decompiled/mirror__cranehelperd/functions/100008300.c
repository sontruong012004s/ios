/* Address: 100008300 | _stringStartsWith */

bool _stringStartsWith(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  
  sVar3 = _strlen(param_1);
  sVar4 = _strlen(param_2);
  if (sVar4 < sVar3) {
    bVar1 = false;
  }
  else {
    iVar2 = _memcmp(param_1,param_2,sVar3);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


