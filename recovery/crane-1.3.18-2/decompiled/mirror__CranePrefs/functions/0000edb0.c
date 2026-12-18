/* Address: 0000edb0 | allWritableFileAttributes */

/* Function Stack Size: 0x10 bytes */

ID CRPContainerManager::allWritableFileAttributes(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00048360;
  local_78 = *(undefined8 *)PTR__NSFileBusy_00048170;
  uStack_70 = *(undefined8 *)PTR__NSFileCreationDate_00048178;
  local_68 = *(undefined8 *)PTR__NSFileExtensionHidden_00048180;
  uStack_60 = *(undefined8 *)PTR__NSFileGroupOwnerAccountID_00048188;
  local_58 = *(undefined8 *)PTR__NSFileGroupOwnerAccountName_00048190;
  uStack_50 = *(undefined8 *)PTR__NSFileHFSCreatorCode_00048198;
  local_48 = *(undefined8 *)PTR__NSFileHFSTypeCode_000481a0;
  uStack_40 = *(undefined8 *)PTR__NSFileImmutable_000481a8;
  local_38 = *(undefined8 *)PTR__NSFileModificationDate_000481b0;
  uStack_30 = *(undefined8 *)PTR__NSFileOwnerAccountID_000481b8;
  local_28 = *(undefined8 *)PTR__NSFileOwnerAccountName_000481c0;
  uStack_20 = *(undefined8 *)PTR__NSFilePosixPermissions_000481c8;
  FUN_000354a0(PTR__OBJC_CLASS___NSArray_000553b0,param_2,&local_78,0xc);
  _objc_retainAutoreleasedReturnValue();
  if (*(long *)PTR____stack_chk_guard_00048360 == local_18) {
    IVar1 = _objc_autoreleaseReturnValue();
    return IVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


