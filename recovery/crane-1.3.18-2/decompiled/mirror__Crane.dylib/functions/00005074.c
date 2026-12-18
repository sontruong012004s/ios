/* Address: 00005074 | _initProtection */

void _initProtection(undefined8 *param_1,int *param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR__readdir_00008108;
  *param_1 = PTR__unlink_00008158;
  param_1[1] = _new_unlink;
  param_1[4] = puVar1;
  param_1[5] = _new_readdir;
  puVar1 = PTR__readdir_r_00008110;
  param_1[2] = &_org_unlink;
  param_1[3] = 0;
  param_1[8] = puVar1;
  param_1[9] = _new_readdir_r;
  param_1[6] = &_org_readdir;
  param_1[7] = 0;
  param_1[10] = &_org_readdir_r;
  param_1[0xb] = 0;
  *param_2 = *param_2 + 3;
  lVar2 = _dlopen("/System/Library/PrivateFrameworks/CoreServicesInternal.framework/CoreServicesInternal"
                  ,2);
  if ((lVar2 != 0) && (lVar2 = _dlsym(lVar2,"_URLEnumeratorGetNextURL"), lVar2 != 0)) {
    param_1[0xc] = lVar2;
    param_1[0xd] = _new_URLEnumeratorGetNextURL;
    param_1[0xe] = &_org_URLEnumeratorGetNextURL;
    param_1[0xf] = 0;
    *param_2 = *param_2 + 1;
  }
  return;
}


