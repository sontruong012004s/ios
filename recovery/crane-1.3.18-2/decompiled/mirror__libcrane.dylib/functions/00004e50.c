/* Address: 00004e50 | _isWritable: */

/* Function Stack Size: 0x18 bytes */

bool CraneManager::_isWritable_(ID param_1,SEL param_2,ID param_3)

{
  uint uVar1;
  pid_t pVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = _objc_retain(param_3);
  pVar2 = _getpid();
  uVar1 = *(uint *)PTR__SANDBOX_CHECK_NO_REPORT_00014180;
  _objc_retainAutorelease(uVar4);
  FUN_0000e1a0();
  _objc_release(uVar4);
  iVar3 = _sandbox_check(pVar2,"file-write-data",uVar1 | 1);
  return (bool)(iVar3 == 0);
}


