/* Address: 000191fc | init */

/* Function Stack Size: 0x10 bytes */

ID ClientContainerCache::init(ID param_1,SEL param_2)

{
  ID IVar1;
  dispatch_queue_attr_t attr;
  dispatch_queue_t pdVar2;
  undefined8 uVar3;
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_000297a0;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s_init_000295a0);
  _dispatch_queue_attr_make_with_qos_class(0,0x19,0xffffffff);
  attr = (dispatch_queue_attr_t)_objc_retainAutoreleasedReturnValue();
  pdVar2 = _dispatch_queue_create("activeContainerCacheQueue",attr);
  uVar3 = *(undefined8 *)(IVar1 + 0x18);
  *(dispatch_queue_t *)(IVar1 + 0x18) = pdVar2;
  _objc_release(uVar3);
  FUN_0001a680(IVar1);
  FUN_0001a800(IVar1);
  _objc_release(attr);
  return IVar1;
}


