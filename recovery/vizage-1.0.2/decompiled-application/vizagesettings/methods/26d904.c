// Metadata identity: -[CvVideoCamera setRecordVideo:]
/* Address: 0026d904 | setRecordVideo: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void CvVideoCamera::setRecordVideo_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_recordVideo) = (char)param_3;
  return;
}


