// Metadata identity: -[CaptureDelegate init]
/* Address: 00267878 | init */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID CaptureDelegate::init(ID param_1,SEL param_2)

{
  ID IStack_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00717348;
  IStack_30 = param_1;
  _objc_msgSendSuper2(&IStack_30,PTR_s_init_00716528);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  return param_1;
}


