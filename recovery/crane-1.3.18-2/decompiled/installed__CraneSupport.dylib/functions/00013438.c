/* Address: 00013438 | _csd_superblob_print_content */

undefined8
_csd_superblob_print_content(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ulong *puVar2;
  long *plVar3;
  ulong uVar4;
  
  for (plVar3 = *(long **)(param_1 + 8); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    uVar1 = *(uint *)(plVar3 + 1);
    _cs_slot_type_to_string(uVar1);
    _printf("Slot %d: %s (offset 0x%x, type: 0x%x).\n");
    if ((uVar1 & 0xffffefff) == 0) {
      _csd_code_directory_print_content(plVar3,param_2,param_3,param_4);
    }
    else {
      puVar2 = (ulong *)_malloc(8);
      *puVar2 = 0;
      _memory_stream_read(plVar3[2],0,8,puVar2);
      uVar4 = NEON_rev32(*puVar2,1);
      *puVar2 = uVar4;
      _cs_blob_magic_to_string(uVar4 & 0xffffffff);
      _printf("This is the %s, magic %#x.\n");
    }
    _memory_stream_get_size(plVar3[2]);
  }
  return 0;
}


