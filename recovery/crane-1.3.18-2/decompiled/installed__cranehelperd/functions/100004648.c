/* Address: 100004648 | fetchActiveContainerIDForProcessWithPid:reply: */

/* Function Stack Size: 0x1c bytes */

void CRHGlobalService::fetchActiveContainerIDForProcessWithPid_reply_
               (ID param_1,SEL param_2,int param_3,ID param_4,undefined4 param_5)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  char *pcVar4;
  ulong uVar5;
  undefined8 uVar6;
  size_t sVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  undefined auVar11 [16];
  size_t local_78;
  undefined8 local_70;
  int local_68;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100010220;
  lVar2 = _objc_retain(param_4);
  if (1 < (int)param_3) {
    if (DAT_1000154c0 == 0) {
      local_78 = 4;
      local_60 = DAT_10000d638;
      iVar1 = _sysctl((int *)&local_60,2,&DAT_1000154c0,&local_78,(void *)0x0,0);
      if (iVar1 == -1) {
        DAT_1000154c0 = 0x1000;
      }
    }
    local_78 = (size_t)DAT_1000154c0;
    pvVar3 = _malloc(local_78);
    local_70 = DAT_10000d640;
    local_68 = param_3;
    iVar1 = _sysctl((int *)&local_70,3,pvVar3,&local_78,(void *)0x0,0);
    if (iVar1 == 0) {
      pcVar9 = (char *)((long)pvVar3 + 4);
      if (4 < (long)local_78) {
        do {
          if (*pcVar9 == '\0') break;
          pcVar9 = pcVar9 + 1;
        } while (pcVar9 < (char *)((long)pvVar3 + local_78));
      }
      sVar7 = local_78;
      pcVar10 = pcVar9;
      if (pcVar9 < (char *)((long)pvVar3 + local_78)) {
        do {
          pcVar4 = pcVar9;
          if ((*pcVar10 == '\0') && (pcVar4 = pcVar10, pcVar9[1] != '\0')) {
            auVar11 = _stringStartsWith("CRANE_CONTAINER_IDENTIFIER");
            sVar7 = local_78;
            if ((auVar11 & (undefined  [16])0x1) != (undefined  [16])0x0) {
              FUN_10000c4e0(PTR__OBJC_CLASS___NSString_100015020,auVar11._8_8_,pcVar9 + 0x1c,4);
              lVar8 = _objc_retainAutoreleasedReturnValue();
              _free(pvVar3);
              if ((lVar8 == 0) || (uVar5 = FUN_10000b940(param_1), (uVar5 & 1) != 0)) {
                uVar6 = 0;
              }
              else {
                _objc_release(lVar8);
                lVar8 = 0;
                uVar6 = 1;
              }
              goto LAB_1000047bc;
            }
          }
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar4;
        } while (pcVar10 < (char *)((long)pvVar3 + sVar7));
      }
    }
    _free(pvVar3);
  }
  uVar6 = 0;
  lVar8 = 0;
LAB_1000047bc:
  (**(code **)(lVar2 + 0x10))(lVar2,lVar8,uVar6);
  _objc_release(lVar8);
  _objc_release(lVar2);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


