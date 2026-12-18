/* Address: 1000056e4 | _accessIdentifiersOfKeychainItem */

void _accessIdentifiersOfKeychainItem(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined auVar9 [16];
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100010220;
  lVar1 = _objc_retain(param_2);
  if ((param_1 != 0) && (lVar1 != 0)) {
    _CFDictionaryGetValue(param_1,*(undefined8 *)PTR__kSecClass_100010418);
    _identifyingAttributesForKeychainItemClass();
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar2 = auVar9._0_8_;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lVar3 = FUN_10000bce0(uVar2,auVar9._8_8_,&local_130,auStack_e8,0x10);
    if (lVar3 != 0) {
      lVar7 = *local_120;
      do {
        lVar8 = 0;
        do {
          if (*local_120 != lVar7) {
            _objc_enumerationMutation(uVar2);
          }
          uVar6 = *(undefined8 *)(lStack_128 + lVar8 * 8);
          auVar9 = _CFDictionaryGetValue(param_1,uVar6);
          uVar5 = auVar9._8_8_;
          lVar4 = auVar9._0_8_;
          if (lVar4 != 0) {
            _CFRetain();
            (**(code **)(lVar1 + 0x10))(lVar1,uVar6,lVar4);
            _CFRelease(lVar4);
            uVar5 = extraout_x1;
          }
          lVar8 = lVar8 + 1;
        } while (lVar3 != lVar8);
        lVar3 = FUN_10000bce0(uVar2,uVar5,&local_130,auStack_e8,0x10);
      } while (lVar3 != 0);
    }
    _objc_release(uVar2);
  }
  _objc_release(lVar1);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


