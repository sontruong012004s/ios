/* Address: 0002791c | _mz_crypt_rand */

int _mz_crypt_rand(undefined8 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = _SecRandomCopyBytes(*(undefined8 *)PTR__kSecRandomDefault_00048270,(long)param_2,param_1);
  if (iVar1 != 0) {
    param_2 = 0;
  }
  return param_2;
}


