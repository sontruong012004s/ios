/* Address: 00013cf0 | FUN_00013cf0 */

void FUN_00013cf0(undefined8 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  _file_stream_init_from_file_descriptor
            (*puVar1,puVar1[4],*(undefined8 *)(puVar1 + 6),*(uint *)(param_1 + 1) >> 1 & 3);
  return;
}


