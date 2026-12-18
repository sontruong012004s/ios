/* Address: 00025c24 | __zipOpenEntry */

void __zipOpenEntry(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                   undefined8 param_5,undefined param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  _objc_retainAutorelease(param_2);
  uVar1 = _objc_retain(param_5);
  uVar2 = FUN_000363e0(param_2);
  _objc_retainAutorelease(uVar1);
  uVar3 = FUN_00034e60();
  _objc_release(uVar1);
  _zipOpenNewFileInZip5
            (param_1,uVar2,param_3,0,0,0,0,0,8,param_4,0xfffffff100000000,8,uVar3,param_6);
  return;
}


