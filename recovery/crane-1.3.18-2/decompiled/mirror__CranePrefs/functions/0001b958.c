/* Address: 0001b958 | isEqual: */

/* Function Stack Size: 0x18 bytes */

bool CRPBackupContainer::isEqual_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  
  lVar1 = _objc_retain(param_3);
  if (lVar1 != 0) {
    uVar2 = _objc_opt_class(PTR_PTR_000553c0);
    uVar3 = _objc_opt_isKindOfClass(lVar1,uVar2);
    if ((uVar3 & 1) != 0) {
      lVar4 = FUN_00036800(lVar1);
      lVar5 = FUN_00036800(param_1);
      bVar6 = (bool)(lVar4 == lVar5);
      goto LAB_0001b9bc;
    }
  }
  bVar6 = 0;
LAB_0001b9bc:
  _objc_release(lVar1);
  return bVar6;
}


