/* Address: 00017c84 | associatedApplicationID */

/* Function Stack Size: 0x10 bytes */

ID CRBadgeAction::associatedApplicationID(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getAssociatedObject(param_1,&DAT_0002a851);
  return IVar1;
}


