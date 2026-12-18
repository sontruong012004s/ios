/* Address: 00008e20 | FUN_00008e20 */

void FUN_00008e20(long param_1,undefined8 param_2)

{
  (*_withSourceForDomainHook_v3_orig)
            (*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x30),param_2,
             *(undefined8 *)(param_1 + 0x38),*(undefined *)(param_1 + 0x58),
             *(undefined *)(param_1 + 0x59),*(undefined *)(param_1 + 0x5a),
             *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x40),
             *(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50));
  return;
}


