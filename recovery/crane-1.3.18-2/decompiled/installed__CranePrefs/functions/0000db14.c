/* Address: 0000db14 | FUN_0000db14 */

void FUN_0000db14(long param_1,int param_2)

{
  undefined4 extraout_w1;
  undefined4 extraout_w1_00;
  undefined4 extraout_w1_01;
  
  if (param_2 != 0) {
    FUN_00037c20();
    FUN_00038980(*(undefined8 *)(param_1 + 0x20),extraout_w1,*(undefined8 *)(param_1 + 0x28),
                 *(undefined8 *)(param_1 + 0x30));
    FUN_00037e20(*(undefined8 *)(param_1 + 0x20),extraout_w1_00,*(undefined8 *)(param_1 + 0x38),1);
    FUN_00039740(*(undefined8 *)(param_1 + 0x20),extraout_w1_01,1);
    return;
  }
  FUN_00037d40(*(undefined8 *)(param_1 + 0x20),0,*(undefined8 *)(param_1 + 0x30));
  return;
}


