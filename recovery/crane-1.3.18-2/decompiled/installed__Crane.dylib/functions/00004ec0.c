/* Address: 00004ec0 | _new_URLEnumeratorGetNextURL */

long _new_URLEnumeratorGetNextURL(undefined8 param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  
  while( true ) {
    lVar1 = (*_org_URLEnumeratorGetNextURL)(param_1,param_2,param_3);
    if (param_2 == (long *)0x0) {
      return lVar1;
    }
    if (lVar1 != 1) break;
    if (((*param_2 == 0) || (lVar1 = _CFURLGetString(), lVar1 == 0)) ||
       (lVar1 = _CFStringFind(lVar1,&cf____Crane_Containers,0), lVar1 == -1)) {
      return 1;
    }
  }
  return lVar1;
}


