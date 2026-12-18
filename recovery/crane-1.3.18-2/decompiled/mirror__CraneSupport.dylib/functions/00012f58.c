/* Address: 00012f58 | FUN_00012f58 */

void FUN_00012f58(long param_1)

{
  uint uVar1;
  uint local_24;
  
  uVar1 = _memory_stream_get_size(*(undefined8 *)(param_1 + 0x10));
  uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  local_24 = uVar1 >> 0x10 | uVar1 << 0x10;
  _memory_stream_write(*(undefined8 *)(param_1 + 0x10),4,4,&local_24);
  return;
}


