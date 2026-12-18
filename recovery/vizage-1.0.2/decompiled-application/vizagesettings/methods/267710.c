// Metadata identity: -[CaptureDelegate updateImage]
/* Address: 00267710 | updateImage */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

int CaptureDelegate::updateImage(ID param_1,SEL param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  
  if (*(int *)(param_1 + 8) == 0) {
    iVar2 = 0;
  }
  else {
    _objc_sync_enter();
    uVar3 = _CVBufferRetain(*(undefined8 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 8) = 0;
    _objc_sync_exit(param_1);
    _CVPixelBufferLockBaseAddress(uVar3,0);
    uVar4 = _CVPixelBufferGetBaseAddress(uVar3);
    uVar1 = _CVPixelBufferGetWidth(uVar3);
    uVar5 = _CVPixelBufferGetHeight(uVar3);
    lVar6 = _CVPixelBufferGetBytesPerRow(uVar3);
    if (lVar6 != 0) {
      lVar9 = *(long *)(param_1 + 0x40);
      if (lVar9 == lVar6 * uVar5) {
        uVar10 = *(undefined8 *)(param_1 + 0x18);
      }
      else {
        *(ulong *)(param_1 + 0x40) = lVar6 * uVar5;
        if (*(long *)(param_1 + 0x18) != 0) {
          _free();
        }
        if (*(long *)(param_1 + 0x28) != 0) {
          _free();
        }
        lVar9 = *(long *)(param_1 + 0x40);
        uVar10 = _malloc(lVar9);
        *(undefined8 *)(param_1 + 0x18) = uVar10;
        uVar7 = _malloc(lVar9);
        *(undefined8 *)(param_1 + 0x28) = uVar7;
      }
      _memcpy(uVar10,uVar4,lVar9);
      lVar9 = *(long *)(param_1 + 0x20);
      if (lVar9 == 0) {
        lVar9 = _cvCreateImageHeader((ulong)uVar1 | uVar5 << 0x20,8,4);
        *(long *)(param_1 + 0x20) = lVar9;
      }
      *(uint *)(lVar9 + 0x28) = uVar1;
      *(int *)(lVar9 + 0x2c) = (int)uVar5;
      *(undefined4 *)(lVar9 + 8) = 4;
      *(undefined4 *)(lVar9 + 0x10) = 8;
      *(int *)(lVar9 + 0x60) = (int)lVar6;
      *(undefined8 *)(lVar9 + 0x58) = *(undefined8 *)(param_1 + 0x18);
      uVar8 = *(undefined4 *)(param_1 + 0x40);
      *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x50) = uVar8;
      lVar9 = *(long *)(param_1 + 0x30);
      if (lVar9 == 0) {
        lVar9 = _cvCreateImageHeader((ulong)uVar1 | uVar5 << 0x20,8,3);
        *(long *)(param_1 + 0x30) = lVar9;
        uVar8 = *(undefined4 *)(param_1 + 0x40);
      }
      *(uint *)(lVar9 + 0x28) = uVar1;
      *(int *)(lVar9 + 0x2c) = (int)uVar5;
      *(undefined4 *)(lVar9 + 8) = 3;
      *(undefined4 *)(lVar9 + 0x10) = 8;
      *(int *)(lVar9 + 0x60) = (int)lVar6;
      *(undefined8 *)(lVar9 + 0x58) = *(undefined8 *)(param_1 + 0x28);
      lVar6 = *(long *)(param_1 + 0x30);
      *(undefined4 *)(lVar6 + 0x50) = uVar8;
      _cvCvtColor(*(undefined8 *)(param_1 + 0x20),lVar6,1);
      lVar6 = *(long *)(param_1 + 0x38);
      if (lVar6 == 0) {
        lVar6 = _cvCreateImage(uVar5 & 0xffffffff | (ulong)uVar1 << 0x20,8,3);
        *(long *)(param_1 + 0x38) = lVar6;
      }
      _cvTranspose(*(undefined8 *)(param_1 + 0x30),lVar6);
      _cvFlip(*(undefined8 *)(param_1 + 0x38),0,1);
    }
    _CVPixelBufferUnlockBaseAddress(uVar3,0);
    _CVBufferRelease(uVar3);
    iVar2 = 1;
  }
  return iVar2;
}


