/* Address: 00026078 | _filenameStringWithCString:version_made_by:general_purpose_flag:size: */

/* Function Stack Size: 0x24 bytes */

ID SSZipArchive::_filenameStringWithCString_version_made_by_general_purpose_flag_size_
             (ID param_1,SEL param_2,const_char__ param_3,unsigned_short param_4,
             unsigned_short param_5,unsigned_short param_6)

{
  long lVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined auVar4 [16];
  undefined8 local_38;
  
  if ((param_4 < 0x100) && ((param_5 >> 0xb & 1) == 0)) {
    auVar4 = _CFStringConvertEncodingToNSStringEncoding(0x400);
    FUN_000392e0(PTR__OBJC_CLASS___NSString_000552c8,auVar4._8_8_,param_3,auVar4._0_8_);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    param_2 = auVar4._8_8_;
    lVar1 = auVar4._0_8_;
    if (lVar1 != 0) goto LAB_00026160;
  }
  FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,param_2,param_3);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  if (auVar4._0_8_ == 0) {
    FUN_00035de0(PTR__OBJC_CLASS___NSData_00055480,auVar4._8_8_,param_3,param_6);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    uVar2 = auVar4._0_8_;
    local_38 = 0;
    FUN_00039260(PTR__OBJC_CLASS___NSString_000552c8,auVar4._8_8_,uVar2,0,&local_38,0);
    lVar1 = _objc_retain(local_38);
    if (lVar1 == 0) {
      FUN_00034fe0(uVar2);
      _objc_retainAutoreleasedReturnValue();
    }
    lVar1 = _objc_retain();
    _objc_release(uVar2);
  }
  else {
    lVar1 = _objc_retain();
  }
  _objc_release(lVar1);
LAB_00026160:
  IVar3 = _objc_autoreleaseReturnValue(lVar1);
  return IVar3;
}


