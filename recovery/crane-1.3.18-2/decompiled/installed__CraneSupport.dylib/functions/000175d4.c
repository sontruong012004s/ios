/* Address: 000175d4 | __pfsec_run_xref_metric */

void __pfsec_run_xref_metric(long *param_1)

{
  if (*(int *)(*param_1 + 0x10) == 0x100000c) {
    __pfsec_run_arm64_xref_metric();
    return;
  }
  return;
}


