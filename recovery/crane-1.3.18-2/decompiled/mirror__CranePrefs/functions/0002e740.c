/* Address: 0002e740 | _mz_zip_writer_copy_from_reader */

undefined8 _mz_zip_writer_copy_from_reader(long *param_1,long *param_2)

{
  undefined uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 local_58;
  
  local_60 = 0;
  local_58 = 0;
  local_64 = 0;
  if (param_2 == (long *)0x0) {
    uVar5 = 0xffffff9a;
  }
  else {
    uVar5 = 0xffffff9a;
    if (((param_1 != (long *)0x0) && (lVar4 = *param_2, lVar4 != 0)) &&
       (lVar3 = *param_1, lVar3 != 0)) {
      lVar6 = param_2[7];
      if (lVar6 == 0) {
        uVar5 = 0xffffff95;
      }
      else {
        uVar5 = _mz_zip_entry_read_open(lVar4,1,0);
        if ((int)uVar5 == 0) {
          uVar1 = *(undefined *)(param_1 + 0x26);
          *(undefined *)(param_1 + 0x26) = 1;
          uVar5 = _mz_zip_writer_entry_open(param_1,lVar6);
          if ((((int)uVar5 == 0) &&
              ((iVar2 = _mz_zip_attrib_is_dir
                                  (*(undefined4 *)((long)param_1 + 0x8c),
                                   *(undefined2 *)(param_1 + 7)), iVar2 == 0 ||
               (uVar5 = _mz_zip_writer_add(param_1,lVar4,_mz_zip_entry_read), (int)uVar5 == 0)))) &&
             (uVar5 = _mz_zip_entry_read_close(lVar4,&local_64,&local_58,&local_60), (int)uVar5 == 0
             )) {
            uVar5 = _mz_zip_entry_write_close(lVar3,local_64,local_58,local_60);
          }
          iVar2 = _mz_zip_entry_is_open(lVar4);
          if (iVar2 == 0) {
            _mz_zip_entry_close(lVar4);
          }
          iVar2 = _mz_zip_entry_is_open(lVar3);
          if (iVar2 == 0) {
            _mz_zip_entry_close(lVar3);
          }
          *(undefined *)(param_1 + 0x26) = uVar1;
        }
      }
    }
  }
  return uVar5;
}


