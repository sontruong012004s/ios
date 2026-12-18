/* Address: 100005538 | _identifyingAttributesForKeychainItemClass */

void _identifyingAttributesForKeychainItemClass(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  puVar3 = &local_70;
  local_28 = *(long *)PTR____stack_chk_guard_100010220;
  iVar1 = _CFEqual(param_1,*(undefined8 *)PTR__kSecClassGenericPassword_100010428);
  if (iVar1 == 0) {
    iVar1 = _CFEqual(param_1,*(undefined8 *)PTR__kSecClassInternetPassword_100010438);
    if (iVar1 == 0) {
      iVar1 = _CFEqual(param_1,*(undefined8 *)PTR__kSecClassCertificate_100010420);
      if (iVar1 == 0) {
        iVar1 = _CFEqual(param_1,*(undefined8 *)PTR__kSecClassKey_100010440);
        if (iVar1 == 0) {
          iVar1 = _CFEqual(param_1,*(undefined8 *)PTR__kSecClassIdentity_100010430);
          if (iVar1 == 0) {
            uVar2 = 0;
            goto LAB_1000055e4;
          }
          local_70 = *(undefined8 *)PTR__kSecAttrLabel_1000103e8;
          uStack_68 = *(undefined8 *)PTR__kSecAttrApplicationTag_1000103e0;
          uVar2 = extraout_x1_03;
        }
        else {
          local_60 = *(undefined8 *)PTR__kSecAttrLabel_1000103e8;
          uStack_58 = *(undefined8 *)PTR__kSecAttrApplicationTag_1000103e0;
          puVar3 = &local_60;
          uVar2 = extraout_x1_02;
        }
      }
      else {
        local_50 = *(undefined8 *)PTR__kSecAttrLabel_1000103e8;
        uStack_48 = *(undefined8 *)PTR__kSecAttrApplicationTag_1000103e0;
        puVar3 = &local_50;
        uVar2 = extraout_x1_01;
      }
      goto LAB_100005598;
    }
    local_40 = *(undefined8 *)PTR__kSecAttrAccount_1000103d8;
    puVar3 = &local_40;
    uVar4 = 1;
    uVar2 = extraout_x1_00;
  }
  else {
    local_38 = *(undefined8 *)PTR__kSecAttrAccount_1000103d8;
    uStack_30 = *(undefined8 *)PTR__kSecAttrService_1000103f0;
    puVar3 = &local_38;
    uVar2 = extraout_x1;
LAB_100005598:
    uVar4 = 2;
  }
  FUN_10000bb20(PTR__OBJC_CLASS___NSArray_100015058,uVar2,puVar3,uVar4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
LAB_1000055e4:
  if (*(long *)PTR____stack_chk_guard_100010220 == local_28) {
    _objc_autoreleaseReturnValue();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}


