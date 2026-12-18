/* Address: 00017530 | __pfsec_run_arm64_xref_metric */

void __pfsec_run_arm64_xref_metric
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
               undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined *local_40;
  undefined8 local_38;
  code *local_30;
  undefined *puStack_28;
  undefined8 local_20;
  long lStack_18;
  
  uVar2 = *(uint *)(param_4 + 0x10);
  if (uVar2 != 0) {
    uVar1 = uVar2 & 1;
    if ((uVar2 & 2) != 0) {
      uVar1 = 0xfd;
    }
    local_40 = PTR___NSConcreteStackBlock_000202c8;
    local_38 = DAT_0001c508;
    local_30 = FUN_000175ac;
    puStack_28 = &DAT_00021138;
    if ((uVar2 & 4) != 0) {
      uVar1 = uVar1 | 0xf00;
    }
    local_20 = param_5;
    lStack_18 = param_4;
    _pfsec_arm64_enumerate_xrefs(param_1,uVar1 | (uVar2 >> 3 & 1) << 0xc,&local_40);
  }
  return;
}


