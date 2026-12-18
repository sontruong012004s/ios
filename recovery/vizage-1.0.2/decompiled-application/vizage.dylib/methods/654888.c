// Metadata identity: +[MTCNNFaceDetector loadNeuralNetwork:]
/* Address: 00654888 | loadNeuralNetwork: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void MTCNNFaceDetector::loadNeuralNetwork_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 auStack_50 [2];
  char cStack_39;
  undefined8 auStack_38 [2];
  char cStack_21;
  
  _objc_retain(param_3);
  uVar1 = _objc_retainAutorelease();
  uVar2 = FUN_0065b6a0();
  FUN_00651394(auStack_38,uVar2);
  __ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEC1ERKS5_(auStack_50,auStack_38);
  __ZN5MTCNN10initializeENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
            (&_mtcnn,auStack_50);
  if (cStack_39 < '\0') {
    __ZdlPv(auStack_50[0]);
  }
  if (cStack_21 < '\0') {
    __ZdlPv(auStack_38[0]);
  }
  _objc_release(uVar1);
  return;
}


