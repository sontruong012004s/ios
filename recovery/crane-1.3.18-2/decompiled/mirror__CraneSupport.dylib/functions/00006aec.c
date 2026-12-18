/* Address: 00006aec | _dataForHexString */

void _dataForHexString(void)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined *puVar6;
  undefined auVar7 [16];
  char *local_40;
  char local_33;
  undefined local_32;
  undefined local_31;
  
  uVar1 = _objc_retain();
  local_31 = 0;
  uVar2 = FUN_000193e0();
  puVar3 = (undefined *)_malloc(uVar2 >> 1);
  auVar7 = FUN_000193e0(uVar1);
  uVar5 = auVar7._8_8_;
  if (auVar7._0_8_ != 0) {
    uVar2 = 0;
    puVar6 = puVar3;
    do {
      local_33 = FUN_00018a60(uVar1,uVar5,uVar2);
      local_32 = FUN_00018a60(uVar1,extraout_x1,uVar2 + 1);
      local_40 = (char *)0x0;
      lVar4 = _strtol(&local_33,&local_40,0x10);
      *puVar6 = (char)lVar4;
      auVar7 = FUN_000193e0(uVar1);
      uVar5 = auVar7._8_8_;
      uVar2 = uVar2 + 2;
      puVar6 = puVar6 + 1;
    } while (uVar2 < auVar7._0_8_);
  }
  puVar6 = PTR__OBJC_CLASS___NSData_00024940;
  auVar7 = FUN_000193e0(uVar1);
  FUN_00018ea0(puVar6,auVar7._8_8_,puVar3,auVar7._0_8_ >> 1,1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


