/* Address: 0000a948 | FUN_0000a948 */

void FUN_0000a948(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  
  uVar1 = _objc_retain(param_6);
  uVar2 = _objc_retain(param_5);
  uVar3 = _objc_retain(param_3);
  FUN_0001cd20();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_000076f4(uVar4,uVar2);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  uVar6 = _g_containerIDForForegroundCheck;
  _g_containerIDForForegroundCheck = lVar5;
  _objc_release(uVar6);
  _objc_release(uVar4);
  (*DAT_00029dd8)(param_1,param_2,uVar3,param_4,uVar2,uVar1);
  _objc_release(uVar1);
  _objc_release(uVar2);
  _objc_release(uVar3);
  if (_g_containerIDForForegroundCheck != 0) {
    FUN_0001cd80(param_1,extraout_x1,&cf__queue);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _dispatch_async(uVar6,&PTR___NSConcreteGlobalBlock_000246f0);
    _objc_release(uVar6);
    return;
  }
  return;
}


