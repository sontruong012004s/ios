// Metadata identity: -[VZManager setUseAntiSpoofing:]
/* Address: 0061496c | setUseAntiSpoofing: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x14 bytes */

void VZManager::setUseAntiSpoofing_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x41) = (char)param_3;
  return;
}


