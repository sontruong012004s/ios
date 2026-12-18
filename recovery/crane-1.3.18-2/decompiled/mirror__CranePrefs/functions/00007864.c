/* Address: 00007864 | FUN_00007864 */

void FUN_00007864(long param_1)

{
  undefined8 local_20;
  undefined *puStack_18;
  
  local_20 = *(undefined8 *)(param_1 + 0x30);
  puStack_18 = PTR_PTR_00055520;
  _objc_msgSendSuper2(&local_20,PTR_s_tableView_commitEditingStyle_for_00055108,
                      *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x38),
                      *(undefined8 *)(param_1 + 0x28));
  return;
}


