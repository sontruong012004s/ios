// Metadata identity: -[CvVideoCamera setGrayscaleMode:]
/* Address: 0026db3c | setGrayscaleMode: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvVideoCamera::setGrayscaleMode_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_grayscaleMode) = (char)param_3;
  return;
}


