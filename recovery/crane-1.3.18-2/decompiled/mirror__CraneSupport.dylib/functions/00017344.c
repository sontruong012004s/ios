/* Address: 00017344 | __pfsec_run_pattern_metric */

void __pfsec_run_pattern_metric
               (undefined8 param_1,long param_2,undefined8 param_3,long param_4,long param_5)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char local_49;
  long local_48;
  
  uVar1 = *(ushort *)(param_4 + 0x20);
  uVar4 = *(undefined8 *)(param_4 + 8);
  uVar5 = *(undefined8 *)(param_4 + 0x10);
  uVar6 = *(undefined8 *)(param_4 + 0x18);
  local_48 = param_2;
  while( true ) {
    iVar3 = _pfsec_find_memory(param_1,local_48,param_3,uVar4,uVar5,uVar6,(ulong)uVar1,&local_48);
    lVar2 = local_48;
    if (iVar3 != 0) {
      return;
    }
    local_49 = '\0';
    (**(code **)(param_5 + 0x10))(param_5,local_48,&local_49);
    if (local_49 == '\x01') break;
    local_48 = lVar2 + (ulong)uVar1;
    uVar4 = *(undefined8 *)(param_4 + 8);
    uVar5 = *(undefined8 *)(param_4 + 0x10);
    uVar6 = *(undefined8 *)(param_4 + 0x18);
  }
  return;
}


