/* Address: 0002cf70 | _mz_zip_reader_entry_has_sign */

undefined8 _mz_zip_reader_entry_has_sign(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((param_1 != (undefined8 *)0x0) && (iVar1 = _mz_zip_entry_is_open(*param_1), iVar1 == 0)) {
    uVar2 = _mz_zip_extrafield_contains
                      (*(undefined8 *)(param_1[7] + 0x60),*(undefined2 *)(param_1[7] + 0x3a),
                       "works/CoreGraphics.framework/CoreGraphics",0);
    return uVar2;
  }
  return 0xffffff9a;
}


