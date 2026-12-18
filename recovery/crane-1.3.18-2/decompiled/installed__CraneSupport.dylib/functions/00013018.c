/* Address: 00013018 | _csd_blob_write_string */

undefined8 _csd_blob_write_string(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = _memory_stream_write_string(*(undefined8 *)(param_1 + 0x10));
  if ((int)uVar1 == 0) {
    FUN_00012f58(param_1);
  }
  return uVar1;
}


