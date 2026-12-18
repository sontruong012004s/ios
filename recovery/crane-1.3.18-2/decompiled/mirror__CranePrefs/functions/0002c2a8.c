/* Address: 0002c2a8 | _mz_stream_delete */

void _mz_stream_delete(long **param_1)

{
  long lVar1;
  code *pcVar2;
  
  if (param_1 != (long **)0x0) {
    if (((*param_1 != (long *)0x0) && (lVar1 = **param_1, lVar1 != 0)) &&
       (pcVar2 = *(code **)(lVar1 + 0x48), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1);
    }
    *param_1 = (long *)0x0;
  }
  return;
}


