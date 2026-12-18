/* Address: 00013010 | _csd_blob_read_string */

void _csd_blob_read_string(long param_1)

{
  _memory_stream_read_string(*(undefined8 *)(param_1 + 0x10));
  return;
}


