/* Address: 000263b8 | FUN_000263b8 */

void FUN_000263b8(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  auVar3 = _objc_alloc(PTR__OBJC_CLASS___NSCalendar_000554e0);
  uVar2 = FUN_00036aa0(auVar3._0_8_,auVar3._8_8_,
                       *(undefined8 *)PTR__NSCalendarIdentifierGregorian_00048228);
  uVar1 = DAT_00056db8;
  DAT_00056db8 = uVar2;
  _objc_release(uVar1);
  return;
}


