/* Address: 00028258 | _mz_os_utf8_string_create */

void _mz_os_utf8_string_create(char *param_1)

{
  size_t sVar1;
  char *pcVar2;
  
  sVar1 = _strlen(param_1);
  pcVar2 = (char *)_malloc((long)((int)sVar1 + 1));
  pcVar2 = _strncpy(pcVar2,param_1,sVar1);
  pcVar2[sVar1] = '\0';
  return;
}


