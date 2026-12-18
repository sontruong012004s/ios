/* Address: 000186e4 | dealloc */

/* Function Stack Size: 0x10 bytes */

void CRPRootListController::dealloc(ID param_1,SEL param_2)

{
  ID local_30;
  undefined *puStack_28;
  
  _clearTempPath();
  puStack_28 = PTR_PTR_00055590;
  local_30 = param_1;
  _objc_msgSendSuper2(&local_30,PTR_s_dealloc_000550d0);
  return;
}


