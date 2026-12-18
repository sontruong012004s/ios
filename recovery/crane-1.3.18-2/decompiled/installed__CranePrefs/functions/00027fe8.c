/* Address: 00027fe8 | _mz_crypt_pbkdf2 */

undefined8
_mz_crypt_pbkdf2(long param_1,undefined8 param_2,long param_3,undefined8 param_4,int param_5,
                void *param_6,uint param_7)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined2 local_7c;
  undefined local_7a;
  undefined local_79;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00048360;
  local_a0 = 0;
  local_98 = 0;
  local_a8 = 0;
  uVar4 = 0xffffff9a;
  if (((param_1 != 0) && (param_3 != 0)) && (param_6 != (void *)0x0)) {
    _bzero(param_6,(long)(int)param_7);
    _mz_crypt_hmac_create(&local_98);
    _mz_crypt_hmac_create(&local_a0);
    _mz_crypt_hmac_create(&local_a8);
    _mz_crypt_hmac_set_algorithm(local_98,0x14);
    _mz_crypt_hmac_set_algorithm(local_a0,0x14);
    _mz_crypt_hmac_set_algorithm(local_a8,0x14);
    uVar4 = _mz_crypt_hmac_init(local_98,param_1,param_2);
    if (((int)uVar4 == 0) &&
       (uVar4 = _mz_crypt_hmac_init(local_a0,param_1,param_2), (int)uVar4 == 0)) {
      uVar4 = _mz_crypt_hmac_update(local_a0,param_3,param_4);
    }
    if ((int)uVar4 == 0) {
      uVar6 = 0;
      uVar5 = 0;
      while( true ) {
        local_90 = 0;
        uStack_88 = 0;
        local_80 = 0;
        uVar4 = _mz_crypt_hmac_copy(local_a0,local_a8);
        if ((int)uVar4 != 0) break;
        uVar1 = uVar6 + 1;
        local_7c = 0;
        local_7a = (char)(uVar1 >> 8);
        local_79 = (char)uVar1;
        if (0 < param_5) {
          uVar6 = 0;
          uVar4 = 4;
          do {
            uVar4 = _mz_crypt_hmac_update(local_a8,&local_7c,uVar4);
            if (((int)uVar4 != 0) ||
               (uVar4 = _mz_crypt_hmac_end(local_a8,&local_7c,0x14), (int)uVar4 != 0))
            goto LAB_00028200;
            lVar2 = 0;
            do {
              *(byte *)((long)&local_90 + lVar2) =
                   *(byte *)((long)&local_90 + lVar2) ^ *(byte *)((long)&local_7c + lVar2);
              lVar2 = lVar2 + 1;
            } while (lVar2 != 0x14);
            uVar4 = _mz_crypt_hmac_copy(local_98,local_a8);
            if ((int)uVar4 != 0) goto LAB_00028200;
            uVar6 = uVar6 + 1 & 0xffff;
            uVar4 = 0x14;
          } while ((int)uVar6 < param_5);
        }
        uVar5 = uVar5 * 0x14;
        if ((int)(uVar5 & 0xfffc) < (int)param_7) {
          uVar3 = 0;
          do {
            *(undefined *)((long)param_6 + ((ulong)uVar5 & 0xffff)) =
                 *(undefined *)((long)&local_90 + uVar3);
            if (0x12 < uVar3) break;
            uVar3 = uVar3 + 1;
            uVar5 = uVar5 + 1;
          } while ((uVar5 & 0xffff) < param_7);
        }
        uVar4 = 0;
        uVar6 = uVar1 & 0xffff;
        uVar5 = uVar1;
        if ((uint)((int)((param_7 & 0xffff) - 1) / 0x14) < uVar6) break;
      }
    }
LAB_00028200:
    _mz_crypt_hmac_delete(&local_a8);
    _mz_crypt_hmac_delete(&local_98);
    _mz_crypt_hmac_delete(&local_a0);
  }
  if (*(long *)PTR____stack_chk_guard_00048360 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}


