/* Address: 000262a8 | zipInfo:setDate: */

/* Function Stack Size: 0x20 bytes */

void SSZipArchive::zipInfo_setDate_(ID param_1,SEL param_2,AnonymousStructure0 *param_3,ID param_4)

{
  undefined *puVar1;
  unsigned_int uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  
  puVar1 = PTR_PTR_00055478;
  uVar3 = _objc_retain(param_4);
  FUN_00034fc0(puVar1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00035880(auVar5._0_8_,auVar5._8_8_,0xfc,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  local_68 = FUN_00038240(uVar4);
  local_64 = FUN_000373a0(uVar4);
  local_60 = FUN_00036820(uVar4);
  local_5c = FUN_00035e60(uVar4);
  local_58 = FUN_000373c0(uVar4);
  local_58 = local_58 + -1;
  local_54 = FUN_00039a20(uVar4);
  local_54 = local_54 + -0x76c;
  uVar2 = _mz_zip_tm_to_dosdate(&local_68);
  param_3->field0_0x0 = uVar2;
  _objc_release(uVar4);
  _objc_release(auVar5._0_8_);
  return;
}


