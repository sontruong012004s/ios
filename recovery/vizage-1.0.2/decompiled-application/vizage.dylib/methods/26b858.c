// Metadata identity: -[CvPhotoCamera setDelegate:]
/* Address: 0026b858 | setDelegate: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void CvPhotoCamera::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)__delegate) = param_3;
  return;
}


