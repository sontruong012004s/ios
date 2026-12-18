/* Address: 000044a8 | _safe_getBundleIdentifier */

void _safe_getBundleIdentifier(void)

{
  long lVar1;
  
  lVar1 = _CFBundleGetMainBundle();
  if (lVar1 != 0) {
    _CFBundleGetIdentifier();
    _objc_retainAutoreleasedReturnValue();
  }
  _objc_autoreleaseReturnValue();
  return;
}


