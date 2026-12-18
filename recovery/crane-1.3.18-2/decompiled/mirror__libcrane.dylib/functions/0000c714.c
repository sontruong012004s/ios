/* Address: 0000c714 | isKeychainVersionUpToDate */

/* Function Stack Size: 0x10 bytes */

bool CraneManager::isKeychainVersionUpToDate(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  
  FUN_0000f380(param_1,param_2,&cf_keychainVersion);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  if (lVar1 == 0) {
    bVar3 = 0;
  }
  else {
    lVar2 = FUN_0000f000(lVar1);
    bVar3 = (bool)(lVar2 == 2);
  }
  _objc_release(lVar1);
  return bVar3;
}


