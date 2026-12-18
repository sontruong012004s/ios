// Metadata identity: -[CvVideoCamera pixelBufferFromCGImage:]
/* Address: 0026cf84 | pixelBufferFromCGImage: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

__CVBuffer * CvVideoCamera::pixelBufferFromCGImage_(ID param_1,SEL param_2,CGImage *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 in_x7;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  __CVBuffer *p_Stack_68;
  
  uVar4 = _CGImageGetWidth(param_3);
  uVar5 = _CGImageGetHeight(param_3);
  puVar2 = PTR__OBJC_CLASS___NSDictionary_007170d8;
  puVar1 = PTR_s_numberWithBool__00716878;
  uVar6 = _objc_msgSend(PTR__OBJC_CLASS___NSNumber_007170e0,PTR_s_numberWithBool__00716878,0);
  uVar7 = _objc_msgSend(PTR__OBJC_CLASS___NSNumber_007170e0,puVar1,0);
  uVar10 = *(undefined8 *)PTR__kCVPixelBufferCGBitmapContextCompatibilityKey_006dca68;
  uVar12 = 0;
  lVar8 = _objc_msgSend(puVar2,PTR_s_dictionaryWithObjectsAndKeys__00716140,uVar6);
  p_Stack_68 = (__CVBuffer *)0x0;
  uVar6 = *(undefined8 *)PTR__kCFAllocatorDefault_006dca38;
  lVar11 = (long)(double)(unkuint9)uVar4;
  if (lVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = _CFRetain();
  }
  iVar3 = _CVPixelBufferCreate(uVar6,lVar11,(long)(double)(unkuint9)uVar5,0x20,uVar9,&p_Stack_68);
  if (iVar3 != 0 || p_Stack_68 == (__CVBuffer *)0x0) {
    uVar6 = _objc_msgSend(PTR__OBJC_CLASS___NSAssertionHandler_00717180,
                          PTR_s_currentHandler_00715fe0);
    _objc_msgSend(uVar6,PTR_s_handleFailureInMethod_object_fil_00716480,param_2,param_1,
                  &cf_cap_ios_video_camera_mm,0x1b3,&cf_Invalidparameternotsatisfying___,in_x7,
                  &cf_status__kCVReturnSuccess__pxbuffer__NULL,uVar7,uVar10,uVar12);
  }
  _CVPixelBufferLockBaseAddress(p_Stack_68,0);
  uVar6 = _CVPixelBufferGetBaseAddress(p_Stack_68);
  uVar7 = _CGColorSpaceCreateDeviceRGB();
  uVar6 = _CGBitmapContextCreate
                    (uVar6,lVar11,(long)(double)(unkuint9)uVar5,8,
                     (long)((double)(unkuint9)uVar4 * 4.0),uVar7,2);
  uVar4 = _CGImageGetWidth(param_3);
  uVar5 = _CGImageGetHeight(param_3);
  _CGContextDrawImage(0,0,(double)(unkuint9)uVar4,(double)(unkuint9)uVar5,uVar6,param_3);
  _CGColorSpaceRelease(uVar7);
  _CGContextRelease(uVar6);
  _CVPixelBufferUnlockBaseAddress(p_Stack_68,0);
  return p_Stack_68;
}


