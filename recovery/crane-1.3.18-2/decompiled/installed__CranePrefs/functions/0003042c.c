/* Address: 0003042c | FUN_0003042c */

undefined8 FUN_0003042c(long param_1,int param_2,int param_3,long param_4)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  short sVar7;
  long lVar8;
  long local_50;
  long local_48;
  
  local_50 = 0;
  local_48 = 0;
  if ((*(ushort *)(param_1 + 6) | 8) != 8) {
    return 0xffffff93;
  }
  *(char *)(param_1 + 0x176) = (char)param_2;
  if ((param_4 != 0) && ((*(ushort *)(param_1 + 4) & 1) != 0)) {
    if ((*(uint *)(param_1 + 0x138) >> 1 & 1) == 0) {
      if ((*(uint *)(param_1 + 0x138) & 1) != 0) {
LAB_00030490:
        if (*(short *)(param_1 + 0x7a) == 0) {
          uVar2 = *(ushort *)(param_1 + 0x7e);
          _mz_stream_pkcrypt_create(param_1 + 0x120);
          _mz_stream_pkcrypt_set_password(*(undefined8 *)(param_1 + 0x120),param_4);
          _mz_stream_pkcrypt_set_verify(*(undefined8 *)(param_1 + 0x120),uVar2 >> 8,uVar2 & 0xff);
        }
        else {
          _mz_stream_wzaes_create(param_1 + 0x120);
          _mz_stream_wzaes_set_password(*(undefined8 *)(param_1 + 0x120),param_4);
          _mz_stream_wzaes_set_encryption_mode
                    (*(undefined8 *)(param_1 + 0x120),*(undefined *)(param_1 + 0x7c));
        }
      }
    }
    else if (param_2 == 0) goto LAB_00030490;
  }
  lVar4 = *(long *)(param_1 + 0x120);
  if (lVar4 == 0) {
    _mz_stream_raw_create(param_1 + 0x120);
    lVar4 = *(long *)(param_1 + 0x120);
  }
  _mz_stream_set_base(lVar4,*(undefined8 *)(param_1 + 0x100));
  uVar5 = _mz_stream_open(*(undefined8 *)(param_1 + 0x120),0,*(undefined4 *)(param_1 + 0x138));
  if ((int)uVar5 != 0) goto LAB_00030614;
  if (*(char *)(param_1 + 0x176) == '\0') {
    if (*(short *)(param_1 + 6) != 8) {
      if (*(short *)(param_1 + 6) != 0) {
        uVar5 = 0xffffff9a;
        goto LAB_00030614;
      }
      goto LAB_00030528;
    }
    _mz_stream_zlib_create(param_1 + 0x118);
  }
  else {
LAB_00030528:
    _mz_stream_raw_create(param_1 + 0x118);
  }
  if ((*(byte *)(param_1 + 0x138) >> 1 & 1) == 0) {
    if (((*(char *)(param_1 + 0x176) != '\0') || (sVar7 = *(short *)(param_1 + 6), sVar7 == 0)) ||
       ((*(ushort *)(param_1 + 4) & 1) != 0)) {
      lVar8 = *(long *)(param_1 + 0x28);
      _mz_stream_set_prop_int64(*(undefined8 *)(param_1 + 0x120),2,lVar8);
      iVar3 = _mz_stream_get_prop_int64(*(undefined8 *)(param_1 + 0x120),5,&local_48);
      lVar4 = local_48;
      if (iVar3 != 0) {
        lVar4 = 0;
      }
      iVar3 = _mz_stream_get_prop_int64(*(undefined8 *)(param_1 + 0x120),6,&local_50);
      lVar1 = local_50;
      if (iVar3 != 0) {
        lVar1 = 0;
      }
      _mz_stream_set_prop_int64(*(undefined8 *)(param_1 + 0x118),2,lVar8 - (lVar4 + lVar1));
      sVar7 = *(short *)(param_1 + 6);
    }
    if (sVar7 == 0x5f) {
LAB_000305bc:
      if ((*(ushort *)(param_1 + 4) >> 1 & 1) != 0) {
LAB_000305c4:
        _mz_stream_set_prop_int64
                  (*(undefined8 *)(param_1 + 0x118),2,*(undefined8 *)(param_1 + 0x28));
        uVar5 = *(undefined8 *)(param_1 + 0x118);
        lVar4 = *(long *)(param_1 + 0x30);
        uVar6 = 4;
        goto LAB_000305f0;
      }
    }
    else {
      if (sVar7 == 0x5d) goto LAB_000305c4;
      if (sVar7 == 0xe) goto LAB_000305bc;
    }
  }
  else {
    uVar5 = *(undefined8 *)(param_1 + 0x118);
    lVar4 = (long)param_3;
    uVar6 = 9;
LAB_000305f0:
    _mz_stream_set_prop_int64(uVar5,uVar6,lVar4);
  }
  _mz_stream_set_base(*(undefined8 *)(param_1 + 0x118),*(undefined8 *)(param_1 + 0x120));
  uVar5 = _mz_stream_open(*(undefined8 *)(param_1 + 0x118),0,*(undefined4 *)(param_1 + 0x138));
  if ((int)uVar5 == 0) {
    *(undefined *)(param_1 + 0x175) = 1;
    *(undefined4 *)(param_1 + 0x178) = 0;
    return uVar5;
  }
LAB_00030614:
  FUN_000316dc(param_1);
  return uVar5;
}


