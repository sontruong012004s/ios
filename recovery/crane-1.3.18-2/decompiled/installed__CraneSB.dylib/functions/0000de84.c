/* Address: 0000de84 | _checkKeychainVersion */

void _checkKeychainVersion(void)

{
  undefined8 uVar1;
  ulong uVar2;
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_0001bce0();
  _objc_release(uVar1);
  if ((uVar2 & 1) == 0) {
    _keychainOutdated = 1;
  }
  return;
}


