/* Address: 00032668 | _mz_zip_get_compression_method_string */

char * _mz_zip_get_compression_method_string(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = "xz";
  if (param_1 != 0x5f) {
    pcVar3 = "?";
  }
  pcVar2 = "zstd";
  if (param_1 != 0x5d) {
    pcVar2 = pcVar3;
  }
  pcVar3 = "lzma";
  if (param_1 != 0xe) {
    pcVar3 = pcVar2;
  }
  pcVar2 = "bzip2";
  if (param_1 != 0xc) {
    pcVar2 = "?";
  }
  pcVar1 = "deflate";
  if (param_1 != 8) {
    pcVar1 = pcVar2;
  }
  pcVar2 = "stored";
  if (param_1 != 0) {
    pcVar2 = pcVar1;
  }
  if (param_1 < 0xe) {
    pcVar3 = pcVar2;
  }
  return pcVar3;
}


