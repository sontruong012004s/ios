/* Address: 00032498 | _mz_zip_dosdate_to_time_t */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _mz_zip_dosdate_to_time_t(uint param_1)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  byte local_50;
  byte bStack_4f;
  byte bStack_4e;
  byte bStack_4d;
  byte bStack_4c;
  byte bStack_4b;
  byte bStack_4a;
  byte bStack_49;
  int local_40;
  int iStack_3c;
  int local_30;
  
  auVar1._4_4_ = param_1;
  auVar1._0_4_ = param_1;
  auVar1._8_4_ = param_1;
  auVar1._12_4_ = param_1;
  auVar2 = NEON_ushl(ZEXT416(param_1),_DAT_0003de00,4);
  auVar1 = NEON_ushl(auVar1,_DAT_0003de10,4);
  local_50 = auVar2[0] & SUB161(_DAT_0003de20,0);
  bStack_4f = auVar2[1] & SUB161(_DAT_0003de20,1);
  bStack_4e = auVar2[2] & SUB161(_DAT_0003de20,2);
  bStack_4d = auVar2[3] & SUB161(_DAT_0003de20,3);
  bStack_4c = auVar1[4] & SUB161(_DAT_0003de20,4);
  bStack_4b = auVar1[5] & SUB161(_DAT_0003de20,5);
  bStack_4a = auVar1[6] & SUB161(_DAT_0003de20,6);
  bStack_49 = auVar1[7] & SUB161(_DAT_0003de20,7);
  local_40 = CONCAT13(auVar1[11] & SUB161(_DAT_0003de20,0xb),
                      CONCAT12(auVar1[10] & SUB161(_DAT_0003de20,10),
                               CONCAT11(auVar1[9] & SUB161(_DAT_0003de20,9),
                                        auVar1[8] & SUB161(_DAT_0003de20,8))));
  iStack_3c = CONCAT13(auVar1[15] & SUB161(_DAT_0003de20,0xf),
                       CONCAT12(auVar1[14] & SUB161(_DAT_0003de20,0xe),
                                CONCAT11(auVar1[13] & SUB161(_DAT_0003de20,0xd),
                                         auVar1[12] & SUB161(_DAT_0003de20,0xc))));
  local_30 = -1;
  _mktime((tm *)&local_50);
  return;
}


