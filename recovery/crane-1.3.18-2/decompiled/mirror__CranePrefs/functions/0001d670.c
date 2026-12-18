/* Address: 0001d670 | setSepKeychainItemsOmmited: */

/* Function Stack Size: 0x14 bytes */

void CRPBackupOperation::setSepKeychainItemsOmmited_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_sepKeychainItemsOmmited) = (char)param_3;
  return;
}


