/* Address: 00027de4 | _mz_crypt_hmac_init */

undefined8 _mz_crypt_hmac_init(CCHmacContext *param_1,void *param_2,int param_3)

{
  CCHmacAlgorithm algorithm;
  undefined8 uVar1;
  
  uVar1 = 0xffffff9a;
  if ((param_1 != (CCHmacContext *)0x0) && (param_2 != (void *)0x0)) {
    *(undefined8 *)(param_1->ctx + 0x5a) = 0;
    *(undefined8 *)(param_1->ctx + 0x58) = 0;
    *(undefined8 *)(param_1->ctx + 0x5e) = 0;
    *(undefined8 *)(param_1->ctx + 0x5c) = 0;
    *(undefined8 *)(param_1->ctx + 0x52) = 0;
    *(undefined8 *)(param_1->ctx + 0x50) = 0;
    *(undefined8 *)(param_1->ctx + 0x56) = 0;
    *(undefined8 *)(param_1->ctx + 0x54) = 0;
    *(undefined8 *)(param_1->ctx + 0x4a) = 0;
    *(undefined8 *)(param_1->ctx + 0x48) = 0;
    *(undefined8 *)(param_1->ctx + 0x4e) = 0;
    *(undefined8 *)(param_1->ctx + 0x4c) = 0;
    *(undefined8 *)(param_1->ctx + 0x42) = 0;
    *(undefined8 *)(param_1->ctx + 0x40) = 0;
    *(undefined8 *)(param_1->ctx + 0x46) = 0;
    *(undefined8 *)(param_1->ctx + 0x44) = 0;
    *(undefined8 *)(param_1->ctx + 0x3a) = 0;
    *(undefined8 *)(param_1->ctx + 0x38) = 0;
    *(undefined8 *)(param_1->ctx + 0x3e) = 0;
    *(undefined8 *)(param_1->ctx + 0x3c) = 0;
    *(undefined8 *)(param_1->ctx + 0x32) = 0;
    *(undefined8 *)(param_1->ctx + 0x30) = 0;
    *(undefined8 *)(param_1->ctx + 0x36) = 0;
    *(undefined8 *)(param_1->ctx + 0x34) = 0;
    *(undefined8 *)(param_1->ctx + 0x2a) = 0;
    *(undefined8 *)(param_1->ctx + 0x28) = 0;
    *(undefined8 *)(param_1->ctx + 0x2e) = 0;
    *(undefined8 *)(param_1->ctx + 0x2c) = 0;
    *(undefined8 *)(param_1->ctx + 0x22) = 0;
    *(undefined8 *)(param_1->ctx + 0x20) = 0;
    *(undefined8 *)(param_1->ctx + 0x26) = 0;
    *(undefined8 *)(param_1->ctx + 0x24) = 0;
    *(undefined8 *)(param_1->ctx + 0x1a) = 0;
    *(undefined8 *)(param_1->ctx + 0x18) = 0;
    *(undefined8 *)(param_1->ctx + 0x1e) = 0;
    *(undefined8 *)(param_1->ctx + 0x1c) = 0;
    *(undefined8 *)(param_1->ctx + 0x12) = 0;
    *(undefined8 *)(param_1->ctx + 0x10) = 0;
    *(undefined8 *)(param_1->ctx + 0x16) = 0;
    *(undefined8 *)(param_1->ctx + 0x14) = 0;
    *(undefined8 *)(param_1->ctx + 10) = 0;
    *(undefined8 *)(param_1->ctx + 8) = 0;
    *(undefined8 *)(param_1->ctx + 0xe) = 0;
    *(undefined8 *)(param_1->ctx + 0xc) = 0;
    *(undefined8 *)(param_1->ctx + 2) = 0;
    *(undefined8 *)param_1->ctx = 0;
    *(undefined8 *)(param_1->ctx + 6) = 0;
    *(undefined8 *)(param_1->ctx + 4) = 0;
    param_1[1].ctx[1] = 0;
    if (*(short *)(param_1[1].ctx + 2) == 0x14) {
      algorithm = 0;
    }
    else {
      if (*(short *)(param_1[1].ctx + 2) != 0x17) {
        return 0xffffff9a;
      }
      algorithm = 2;
    }
    _CCHmacInit(param_1,algorithm,param_2,(long)param_3);
    uVar1 = 0;
  }
  return uVar1;
}


