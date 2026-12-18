/* Address: 00006724 | FUN_00006724 */

void FUN_00006724(void)

{
  undefined8 uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  
  uVar1 = DAT_00018c68;
  DAT_00018c68 = 0;
  _objc_release(uVar1);
  DAT_00018c70 = 0;
  pcVar3 = (char *)FUN_00004118("/usr/lib/libactivator.dylib",&DAT_00018c78);
  iVar2 = _access(pcVar3,0);
  if ((iVar2 == 0) && (lVar4 = _dlopen(pcVar3,1), lVar4 != 0)) {
    _objc_getClass("LAActivator");
    FUN_0000f720();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar1 = DAT_00018c68;
    DAT_00018c68 = uVar5;
    _objc_release(uVar1);
    DAT_00018c70 = _objc_getClass("LAEvent");
  }
  return;
}


