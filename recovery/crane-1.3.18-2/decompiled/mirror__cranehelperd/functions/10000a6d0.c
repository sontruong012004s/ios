/* Address: 10000a6d0 | _initLSDProtocolHook */

void _initLSDProtocolHook(void)

{
  undefined *puVar1;
  long lVar2;
  void *pvVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint local_44;
  
  _objc_getClass("NSXPCInterface");
  lVar2 = _object_getClass();
  DAT_1000154d8 = _class_getSuperclass();
  puVar1 = PTR_s_interfaceWithProtocol__100014d58;
  lVar5 = lVar2;
  do {
    if (lVar5 == 0) {
      return;
    }
    pvVar3 = (void *)_class_copyMethodList(lVar5,&local_44);
    if (local_44 != 0) {
      uVar7 = 0;
      do {
        puVar4 = (undefined *)_method_getName(*(undefined8 *)((long)pvVar3 + uVar7 * 8));
        if (puVar4 == puVar1) {
          if (lVar5 == lVar2) {
            DAT_1000154e0 =
                 _method_setImplementation(*(undefined8 *)((long)pvVar3 + uVar7 * 8),FUN_10000a7e0);
          }
          else {
            DAT_1000154e0 = _method_getImplementation();
            uVar6 = _method_getTypeEncoding(*(undefined8 *)((long)pvVar3 + uVar7 * 8));
            _class_addMethod(lVar2,puVar1,FUN_10000a7e0,uVar6);
          }
          _free(pvVar3);
          return;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < local_44);
    }
    _free(pvVar3);
    lVar5 = _class_getSuperclass(lVar5);
  } while( true );
}


