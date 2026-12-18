/* Address: 0000db70 | FUN_0000db70 */

void FUN_0000db70(long param_1,int param_2)

{
  undefined4 extraout_w1;
  undefined4 extraout_w1_00;
  undefined4 extraout_w1_01;
  undefined4 extraout_w1_02;
  undefined8 local_28;
  
  if (param_2 != 0) {
    FUN_00037c20();
    FUN_00038980(*(undefined8 *)(param_1 + 0x20),extraout_w1,*(undefined8 *)(param_1 + 0x28),
                 *(undefined8 *)(param_1 + 0x30));
    local_28 = 0;
    FUN_000365a0(*(long *)(param_1 + 0x20),extraout_w1_00,&local_28,0,
                 *(undefined8 *)
                  (*(long *)(param_1 + 0x20) +
                  (long)CRPContainerConfigurationListController::_deviceIdentifierSpecifier));
    FUN_00036ca0(*(undefined8 *)(param_1 + 0x20),extraout_w1_01,*(undefined8 *)(param_1 + 0x38),
                 local_28,1);
    FUN_00039740(*(undefined8 *)(param_1 + 0x20),extraout_w1_02,1);
    return;
  }
  FUN_00037d40(*(undefined8 *)(param_1 + 0x20),0,*(undefined8 *)(param_1 + 0x30));
  return;
}


