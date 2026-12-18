/* Address: 0000c014 | sizeOccupiedByContainerWithIdentifier:ofApplicationWithIdentifier:completionHandler: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::
     sizeOccupiedByContainerWithIdentifier_ofApplicationWithIdentifier_completionHandler_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  lVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar2,0);
  if (((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), lVar4 != 0)) && (iVar1 != 0)) {
    _dispatch_get_global_queue(0,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    local_80 = PTR___NSConcreteStackBlock_00014198;
    local_78 = DAT_00010c50;
    local_70 = FUN_0000c148;
    puStack_68 = &DAT_00014890;
    local_60 = param_1;
    local_58 = _objc_retain(uVar2);
    local_50 = _objc_retain(uVar3);
    local_48 = _objc_retain(lVar4);
    _dispatch_async(uVar5,&local_80);
    _objc_release(uVar5);
    _objc_release(local_48);
    _objc_release(local_50);
    _objc_release(local_58);
  }
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


