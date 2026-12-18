/* Address: 00004778 | FUN_00004778 */

void FUN_00004778(long param_1)

{
  undefined8 local_20;
  undefined *puStack_18;
  
  local_20 = *(undefined8 *)(param_1 + 0x30);
  puStack_18 = PTR_PTR_00055508;
  _objc_msgSendSuper2(&local_20,PTR_s_tableView_didSelectRowAtIndexPat_000550c0,
                      *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  return;
}


