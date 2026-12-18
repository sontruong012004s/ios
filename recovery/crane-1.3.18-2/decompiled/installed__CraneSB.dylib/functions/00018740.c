/* Address: 00018740 | _normalizedContainerID */

void _normalizedContainerID(void)

{
  long lVar1;
  cfstringStruct *pcVar2;
  
  lVar1 = _objc_retain();
  if (lVar1 == 0) {
    pcVar2 = &cf_DEFAULT;
  }
  else {
    pcVar2 = (cfstringStruct *)_objc_retain(lVar1);
  }
  _objc_release(lVar1);
  _objc_autoreleaseReturnValue(pcVar2);
  return;
}


