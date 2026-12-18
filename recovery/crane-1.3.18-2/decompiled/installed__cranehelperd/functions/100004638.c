/* Address: 100004638 | testCallAndReply: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::testCallAndReply_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
                    /* WARNING: Could not recover jumptable at 0x000100004644. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_3 + 0x10))(param_3,1,*(code **)(param_3 + 0x10),param_4);
  return;
}


