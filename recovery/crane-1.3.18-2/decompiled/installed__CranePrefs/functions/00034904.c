/* Address: 00034904 | _deflateInit2_ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _deflateInit2_(z_streamp strm,int level,int method,int windowBits,int memLevel,int strategy,
                  char *version,int stream_size)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__deflateInit2__00048290)
                    ((int)strm,level,method,windowBits,memLevel,strategy,version,stream_size);
  return iVar1;
}


