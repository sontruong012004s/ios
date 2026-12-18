/* Address: 0001bae8 | init */

/* Function Stack Size: 0x10 bytes */

ID CRPBackupOperation::init(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined auVar2 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_000555a0;
  local_30 = param_1;
  auVar2 = _objc_msgSendSuper2(&local_30,PTR_s_init_00054050);
  IVar1 = auVar2._0_8_;
  if (IVar1 != 0) {
    *(undefined8 *)(IVar1 + (long)_totalSuboperationsCount) = 0;
    FUN_000384e0(IVar1,auVar2._8_8_,0);
  }
  return IVar1;
}


