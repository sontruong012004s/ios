/* Address: 00009a88 | updateProgress */

/* Function Stack Size: 0x10 bytes */

void CRPBackupRestoreProgressAlertController::updateProgress(ID param_1,SEL param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  
  lVar1 = FUN_00039500();
  if (lVar1 == 0) {
    fVar6 = 0.0;
  }
  else {
    uVar2 = FUN_00035da0(param_1);
    uVar3 = FUN_00039500(param_1);
    uVar4 = FUN_00035d80(param_1);
    uVar5 = FUN_00035380(param_1);
    fVar6 = ((float)(unkuint9)uVar2 / (float)(unkuint9)uVar3) *
            ((float)(unkuint9)uVar4 / (float)(unkuint9)uVar5);
  }
  FUN_00038a60(fVar6,*(undefined8 *)(param_1 + (long)_loadingBar));
  return;
}


