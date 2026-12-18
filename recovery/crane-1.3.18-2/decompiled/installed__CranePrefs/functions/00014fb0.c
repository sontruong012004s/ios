/* Address: 00014fb0 | getSelectedPresetIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CRPNewBackupListController::getSelectedPresetIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = _objc_retainAutoreleaseReturnValue
                    (*(undefined8 *)(param_1 + (long)_selectedPresetIdentifier));
  return IVar1;
}


