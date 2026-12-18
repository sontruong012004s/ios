/* Address: 1000089f8 | _enumerateProcessesUsingBlock: */

/* Function Stack Size: 0x18 bytes */

void CRHServiceShared::_enumerateProcessesUsingBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  char local_b1;
  size_t local_b0;
  size_t local_a8;
  undefined8 local_a0;
  int local_98;
  size_t local_90;
  undefined4 local_88;
  undefined8 local_80;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_100010220;
  lVar4 = _objc_retain(param_3,param_2,param_3,param_4);
  if (DAT_1000154d0 == 0) {
    local_90 = 4;
    local_80 = DAT_10000d638;
    iVar2 = _sysctl((int *)&local_80,2,&DAT_1000154d0,&local_90,(void *)0x0,0);
    if (iVar2 == -1) {
      FUN_10000b298();
    }
  }
  local_88 = 0;
  local_90 = 0xe00000001;
  iVar2 = _sysctl((int *)&local_90,3,(void *)0x0,&local_a8,(void *)0x0,0);
  if ((-1 < iVar2) && (pvVar5 = _malloc(local_a8), pvVar5 != (void *)0x0)) {
    iVar2 = _sysctl((int *)&local_90,3,pvVar5,&local_a8,(void *)0x0,0);
    uVar1 = DAT_10000d640;
    if ((-1 < iVar2) && (0 < (int)(local_a8 / 0x288))) {
      uVar9 = local_a8 / 0x288 & 0x7fffffff;
      piVar10 = (int *)((long)pvVar5 + 0x28);
      do {
        uVar6 = _objc_autoreleasePoolPush();
        iVar2 = *piVar10;
        if (iVar2 != 0) {
          local_b0 = (size_t)DAT_1000154d0;
          pvVar7 = _malloc(local_a8);
          local_a0 = uVar1;
          local_98 = iVar2;
          iVar3 = _sysctl((int *)&local_a0,3,pvVar7,&local_b0,(void *)0x0,0);
          if (iVar3 == 0) {
            FUN_10000c4e0(PTR__OBJC_CLASS___NSString_100015020);
            uVar8 = _objc_retainAutoreleasedReturnValue();
            local_b1 = '\0';
            (**(code **)(lVar4 + 0x10))(lVar4,iVar2,uVar8,&local_b1);
            if (local_b1 == '\x01') {
              _free(pvVar7);
              _objc_release(uVar8);
              _objc_autoreleasePoolPop(uVar6);
              break;
            }
            _objc_release(uVar8);
          }
          _free(pvVar7);
        }
        piVar10 = piVar10 + 0xa2;
        _objc_autoreleasePoolPop(uVar6);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    _free(pvVar5);
  }
  _objc_release(lVar4);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


