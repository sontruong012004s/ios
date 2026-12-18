// Metadata identity: -[CvVideoCamera setRotateVideo:]
/* Address: 0026d924 | setRotateVideo: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvVideoCamera::setRotateVideo_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_rotateVideo) = (char)param_3;
  return;
}


