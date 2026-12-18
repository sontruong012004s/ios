/* Address: 00013068 | _csd_blob_free */

void _csd_blob_free(void *param_1)

{
  if (*(long *)((long)param_1 + 0x10) != 0) {
    _memory_stream_free();
  }
  _free(param_1);
  return;
}


