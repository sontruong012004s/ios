/* Address: 0002a9a4 | _mz_stream_wzaes_open */

void _mz_stream_wzaes_open(long param_1,char *param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  size_t sVar7;
  short local_ae;
  short local_ac;
  undefined auStack_aa [16];
  short asStack_9a [4];
  undefined auStack_92 [58];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00048360;
  *(undefined8 *)(param_1 + 0x10020) = 0;
  *(undefined8 *)(param_1 + 0x10030) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  iVar5 = _mz_stream_is_open(*(undefined8 *)(param_1 + 8));
  if (iVar5 != 0) {
    uVar6 = 0xffffff91;
    goto LAB_0002aa34;
  }
  if ((param_2 != (char *)0x0) || (param_2 = *(char **)(param_1 + 0x10040), param_2 != (char *)0x0))
  {
    sVar7 = _strlen(param_2);
    uVar3 = (uint)sVar7 & 0xffff;
    if ((uVar3 < 0x81) && (0xfffffffc < *(ushort *)(param_1 + 0x10038) - 4)) {
      lVar1 = (ulong)*(ushort *)(param_1 + 0x10038) * 4 + 4;
      if ((param_3 >> 1 & 1) == 0) {
        if (((param_3 & 1) == 0) ||
           (iVar5 = _mz_stream_read(*(undefined8 *)(param_1 + 8),auStack_aa,lVar1),
           iVar5 == (int)lVar1)) goto LAB_0002aaa0;
LAB_0002abf0:
        uVar6 = 0xffffff8d;
      }
      else {
        _mz_crypt_rand(auStack_aa,lVar1);
LAB_0002aaa0:
        lVar4 = ((ulong)*(ushort *)(param_1 + 0x10038) & 3) * 8;
        lVar2 = lVar4 + 8;
        _mz_crypt_pbkdf2(param_2,uVar3,auStack_aa,lVar1,1000,asStack_9a,(int)lVar2 * 2 | 2);
        *(undefined4 *)(param_1 + 0x10050) = 0x10;
        *(undefined8 *)(param_1 + 0x10078) = 0;
        *(undefined8 *)(param_1 + 0x10070) = 0;
        _mz_crypt_aes_reset(*(undefined8 *)(param_1 + 0x10048));
        _mz_crypt_aes_set_mode
                  (*(undefined8 *)(param_1 + 0x10048),(long)*(short *)(param_1 + 0x10038));
        _mz_crypt_aes_set_encrypt_key(*(undefined8 *)(param_1 + 0x10048),asStack_9a,lVar2);
        _mz_crypt_hmac_reset(*(undefined8 *)(param_1 + 0x10068));
        _mz_crypt_hmac_set_algorithm(*(undefined8 *)(param_1 + 0x10068),0x14);
        _mz_crypt_hmac_init(*(undefined8 *)(param_1 + 0x10068),auStack_92 + lVar4,lVar2);
        local_ac = asStack_9a[lVar2];
        if ((param_3 >> 1 & 1) != 0) {
          iVar5 = _mz_stream_write(*(undefined8 *)(param_1 + 8),auStack_aa,lVar1);
          if (iVar5 == (int)lVar1) {
            *(long *)(param_1 + 0x10030) = *(long *)(param_1 + 0x10030) + lVar1;
            iVar5 = _mz_stream_write(*(undefined8 *)(param_1 + 8),&local_ac,2);
            if (iVar5 == 2) {
              *(long *)(param_1 + 0x10030) = *(long *)(param_1 + 0x10030) + 2;
              goto LAB_0002abd4;
            }
          }
          uVar6 = 0xffffff8c;
          goto LAB_0002aa34;
        }
        if ((param_3 & 1) != 0) {
          *(long *)(param_1 + 0x10020) = *(long *)(param_1 + 0x10020) + lVar1;
          iVar5 = _mz_stream_read(*(undefined8 *)(param_1 + 8),&local_ae,2);
          if (iVar5 != 2) goto LAB_0002abf0;
          *(long *)(param_1 + 0x10020) = *(long *)(param_1 + 0x10020) + 2;
          if (local_ae != local_ac) {
            uVar6 = 0xffffff94;
            goto LAB_0002aa34;
          }
        }
LAB_0002abd4:
        uVar6 = 0;
        *(uint *)(param_1 + 0x10) = param_3;
        *(undefined2 *)(param_1 + 0x18) = 1;
      }
      goto LAB_0002aa34;
    }
  }
  uVar6 = 0xffffff9a;
LAB_0002aa34:
  if (*(long *)PTR____stack_chk_guard_00048360 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar6);
  }
  return;
}


