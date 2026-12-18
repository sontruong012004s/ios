/* Address: 00031994 | FUN_00031994 */

undefined8 FUN_00031994(undefined2 *param_1,int param_2,byte *param_3)

{
  bool bVar1;
  long lVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  byte bVar6;
  
  if (param_3 == (byte *)0x0) {
    return 0xffffff9a;
  }
  *param_3 = 0;
  lVar2 = 0xffdfffff;
  if (param_2 == 0) {
    lVar2 = 0xffffffff;
  }
  if (*(long *)(param_1 + 0x18) < lVar2) {
    bVar1 = 0xfffffffe < *(long *)(param_1 + 0x14);
  }
  else {
    bVar1 = true;
  }
  if (param_2 == 0) {
    if (*(long *)(param_1 + 0x24) < 0xffffffff) {
      bVar4 = 0xfffe < *(uint *)(param_1 + 0x20);
    }
    else {
      bVar4 = true;
    }
    bVar1 = (bool)(bVar4 | bVar1);
  }
  sVar3 = param_1[0x3c];
  if (sVar3 == 1) {
    bVar6 = 1;
  }
  else {
    if (sVar3 != 0) {
      if (sVar3 != 2) {
        return 0;
      }
      if (!bVar1) {
        return 0;
      }
      return 0xffffff9a;
    }
    bVar4 = false;
    if ((param_2 != 0) && (*(long *)(param_1 + 0x18) == 0)) {
      iVar5 = _mz_zip_attrib_is_dir(*(undefined4 *)(param_1 + 0x2a),*param_1);
      bVar4 = iVar5 != 0;
    }
    bVar6 = bVar4 | bVar1;
  }
  *param_3 = bVar6;
  return 0;
}


