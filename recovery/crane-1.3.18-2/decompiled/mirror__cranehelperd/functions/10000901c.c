/* Address: 10000901c | _enumerateImagesOfProcessWithPid:withBlock: */

/* Function Stack Size: 0x1c bytes */

void CRHServiceShared::_enumerateImagesOfProcessWithPid_withBlock_
               (ID param_1,SEL param_2,int param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  kern_return_t kVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  byte local_5ed;
  mach_msg_type_number_t local_5ec;
  undefined8 local_5e8 [2];
  task_name_t local_5d4;
  undefined auStack_5d0 [1024];
  undefined auStack_1d0 [4];
  uint local_1cc;
  undefined8 local_1c8;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100010220;
  lVar4 = _objc_retain(param_4);
  puVar1 = PTR__mach_task_self__1000102d8;
  kVar2 = _task_for_pid(*(mach_port_name_t *)PTR__mach_task_self__1000102d8,param_3,&local_5d4);
  if (kVar2 == 0) {
    local_5ec = 5;
    kVar2 = _task_info(local_5d4,0x11,(task_info_t)local_5e8,&local_5ec);
    if (kVar2 == 0) {
      _task_read(local_5d4,local_5e8[0],auStack_1d0,0x170);
      uVar7 = (ulong)local_1cc;
      pvVar5 = _malloc(uVar7 * 0x18);
      if (pvVar5 != (void *)0x0) {
        _task_read(local_5d4,local_1c8,pvVar5,uVar7 * 0x18);
        if (local_1cc != 0) {
          uVar7 = 0;
          pvVar8 = pvVar5;
          do {
            uVar6 = _objc_autoreleasePoolPush();
            iVar3 = _task_read(local_5d4,*(undefined8 *)((long)pvVar8 + 8),auStack_5d0,0x400);
            if (iVar3 == 0) {
              local_5ed = 0;
              (**(code **)(lVar4 + 0x10))(lVar4,auStack_5d0,pvVar8,&local_5ed);
              if ((local_5ed & 1) != 0) {
                _objc_autoreleasePoolPop(uVar6);
                break;
              }
            }
            _objc_autoreleasePoolPop(uVar6);
            uVar7 = uVar7 + 1;
            pvVar8 = (void *)((long)pvVar8 + 0x18);
          } while (uVar7 < local_1cc);
        }
        _free(pvVar5);
      }
    }
    _mach_port_deallocate(*(ipc_space_t *)puVar1,local_5d4);
  }
  _objc_release(lVar4);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


