/* Ghidra pseudocode; not original source and not directly buildable. */

/* Address: 100004000 | viewDidLoad */

/* Function Stack Size: 0x10 bytes */

void ViewController::viewDidLoad(ID param_1,SEL param_2)

{
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_PTR_10000d3e8;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_viewDidLoad_10000d058);
  return;
}


/* Address: 100004034 | application:didFinishLaunchingWithOptions: */

/* Function Stack Size: 0x20 bytes */

bool AppDelegate::application_didFinishLaunchingWithOptions_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  _objc_retain(param_3);
  _objc_retain(param_4);
                    /* WARNING: Subroutine does not return */
  _exit(0);
}


/* Address: 10000405c | application:configurationForConnectingSceneSession:options: */

/* Function Stack Size: 0x28 bytes */

ID AppDelegate::application_configurationForConnectingSceneSession_options_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  
  puVar1 = PTR__OBJC_CLASS___UISceneConfiguration_10000d3d8;
  uVar2 = _objc_retain(param_4);
  uVar3 = _objc_alloc(puVar1);
  FUN_100004720(uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  uVar2 = FUN_100004700(uVar3,extraout_x1,&cf_DefaultConfiguration,uVar4);
  _objc_release(uVar4);
  IVar5 = _objc_autoreleaseReturnValue(uVar2);
  return IVar5;
}


/* Address: 1000040dc | application:didDiscardSceneSessions: */

/* Function Stack Size: 0x20 bytes */

void AppDelegate::application_didDiscardSceneSessions_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  return;
}


/* Address: 1000040e0 | entry */

undefined8 entry(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_autoreleasePoolPush();
  _objc_opt_class(PTR_PTR_10000d3e0);
  _NSStringFromClass();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_autoreleasePoolPop(uVar1);
  uVar1 = _UIApplicationMain(param_1,param_2,0,uVar2);
  _objc_release(uVar2);
  return uVar1;
}


/* Address: 100004158 | scene:willConnectToSession:options: */

/* Function Stack Size: 0x28 bytes */

void SceneDelegate::scene_willConnectToSession_options_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  return;
}


/* Address: 10000415c | sceneDidDisconnect: */

/* Function Stack Size: 0x18 bytes */

void SceneDelegate::sceneDidDisconnect_(ID param_1,SEL param_2,ID param_3)

{
  return;
}


/* Address: 100004160 | sceneDidBecomeActive: */

/* Function Stack Size: 0x18 bytes */

void SceneDelegate::sceneDidBecomeActive_(ID param_1,SEL param_2,ID param_3)

{
  return;
}


/* Address: 100004164 | sceneWillResignActive: */

/* Function Stack Size: 0x18 bytes */

void SceneDelegate::sceneWillResignActive_(ID param_1,SEL param_2,ID param_3)

{
  return;
}


/* Address: 100004168 | sceneWillEnterForeground: */

/* Function Stack Size: 0x18 bytes */

void SceneDelegate::sceneWillEnterForeground_(ID param_1,SEL param_2,ID param_3)

{
  return;
}


/* Address: 10000416c | sceneDidEnterBackground: */

/* Function Stack Size: 0x18 bytes */

void SceneDelegate::sceneDidEnterBackground_(ID param_1,SEL param_2,ID param_3)

{
  return;
}


/* Address: 100004170 | window */

/* Function Stack Size: 0x10 bytes */

ID SceneDelegate::window(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_window);
}


/* Address: 100004180 | setWindow: */

/* Function Stack Size: 0x18 bytes */

void SceneDelegate::setWindow_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_window,param_3);
  return;
}


/* Address: 100004194 | .cxx_destruct */

/* Function Stack Size: 0x10 bytes */

void SceneDelegate::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + (long)_window,0);
  return;
}


/* Address: 1000041a8 | initWithCode:userActivity: */

/* Function Stack Size: 0x20 bytes */

ID SetActiveCraneContainerIntentResponse::initWithCode_userActivity_
             (ID param_1,SEL param_2,long_long param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  ID local_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_4);
  puStack_38 = PTR_PTR_10000d3f0;
  local_40 = param_1;
  auVar3 = _objc_msgSendSuper2(&local_40,PTR_s_init_10000d060);
  IVar2 = auVar3._0_8_;
  if (IVar2 != 0) {
    *(long_long *)(IVar2 + (long)_code) = param_3;
    FUN_100004740(IVar2,auVar3._8_8_,uVar1);
  }
  _objc_release(uVar1);
  return IVar2;
}


/* Address: 10000422c | code */

/* Function Stack Size: 0x10 bytes */

long_long SetActiveCraneContainerIntentResponse::code(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_code);
}


/* Address: 10000423c | setCode: */

/* Function Stack Size: 0x18 bytes */

void SetActiveCraneContainerIntentResponse::setCode_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_code) = param_3;
  return;
}


/* Address: 10000424c | initWithCode:userActivity: */

/* Function Stack Size: 0x20 bytes */

ID NextCraneContainerIntentResponse::initWithCode_userActivity_
             (ID param_1,SEL param_2,long_long param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  ID local_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_4);
  puStack_38 = PTR_PTR_10000d3f8;
  local_40 = param_1;
  auVar3 = _objc_msgSendSuper2(&local_40,PTR_s_init_10000d060);
  IVar2 = auVar3._0_8_;
  if (IVar2 != 0) {
    *(long_long *)(IVar2 + (long)_code) = param_3;
    FUN_100004740(IVar2,auVar3._8_8_,uVar1);
  }
  _objc_release(uVar1);
  return IVar2;
}


/* Address: 1000042d0 | code */

/* Function Stack Size: 0x10 bytes */

long_long NextCraneContainerIntentResponse::code(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_code);
}


/* Address: 1000042e0 | setCode: */

/* Function Stack Size: 0x18 bytes */

void NextCraneContainerIntentResponse::setCode_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_code) = param_3;
  return;
}


/* Address: 1000042f0 | initWithCode:userActivity: */

/* Function Stack Size: 0x20 bytes */

ID WipeCraneContainerIntentResponse::initWithCode_userActivity_
             (ID param_1,SEL param_2,long_long param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  ID local_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_4);
  puStack_38 = PTR_PTR_10000d400;
  local_40 = param_1;
  auVar3 = _objc_msgSendSuper2(&local_40,PTR_s_init_10000d060);
  IVar2 = auVar3._0_8_;
  if (IVar2 != 0) {
    *(long_long *)(IVar2 + (long)_code) = param_3;
    FUN_100004740(IVar2,auVar3._8_8_,uVar1);
  }
  _objc_release(uVar1);
  return IVar2;
}


/* Address: 100004374 | code */

/* Function Stack Size: 0x10 bytes */

long_long WipeCraneContainerIntentResponse::code(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_code);
}


/* Address: 100004384 | setCode: */

/* Function Stack Size: 0x18 bytes */

void WipeCraneContainerIntentResponse::setCode_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_code) = param_3;
  return;
}


/* Address: 100004394 | initWithCode:userActivity: */

/* Function Stack Size: 0x20 bytes */

ID CreateCraneContainerIntentResponse::initWithCode_userActivity_
             (ID param_1,SEL param_2,long_long param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  ID local_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_4);
  puStack_38 = PTR_PTR_10000d408;
  local_40 = param_1;
  auVar3 = _objc_msgSendSuper2(&local_40,PTR_s_init_10000d060);
  IVar2 = auVar3._0_8_;
  if (IVar2 != 0) {
    *(long_long *)(IVar2 + (long)_code) = param_3;
    FUN_100004740(IVar2,auVar3._8_8_,uVar1);
  }
  _objc_release(uVar1);
  return IVar2;
}


/* Address: 100004418 | code */

/* Function Stack Size: 0x10 bytes */

long_long CreateCraneContainerIntentResponse::code(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_code);
}


/* Address: 100004428 | setCode: */

/* Function Stack Size: 0x18 bytes */

void CreateCraneContainerIntentResponse::setCode_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_code) = param_3;
  return;
}


/* Address: 100004438 | initWithCode:userActivity: */

/* Function Stack Size: 0x20 bytes */

ID SetDefaultCraneContainerIntentResponse::initWithCode_userActivity_
             (ID param_1,SEL param_2,long_long param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  ID local_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_4);
  puStack_38 = PTR_PTR_10000d410;
  local_40 = param_1;
  auVar3 = _objc_msgSendSuper2(&local_40,PTR_s_init_10000d060);
  IVar2 = auVar3._0_8_;
  if (IVar2 != 0) {
    *(long_long *)(IVar2 + (long)_code) = param_3;
    FUN_100004740(IVar2,auVar3._8_8_,uVar1);
  }
  _objc_release(uVar1);
  return IVar2;
}


/* Address: 1000044bc | code */

/* Function Stack Size: 0x10 bytes */

long_long SetDefaultCraneContainerIntentResponse::code(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_code);
}


/* Address: 1000044cc | setCode: */

/* Function Stack Size: 0x18 bytes */

void SetDefaultCraneContainerIntentResponse::setCode_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_code) = param_3;
  return;
}


/* Address: 1000044dc | successWithResolvedApplication: */

/* Function Stack Size: 0x18 bytes */

ID ApplicationResolutionResult::successWithResolvedApplication_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ApplicationResolutionResult_10000d418;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_successWithResolvedObject__10000d068);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


/* Address: 100004518 | disambiguationWithApplicationsToDisambiguate: */

/* Function Stack Size: 0x18 bytes */

ID ApplicationResolutionResult::disambiguationWithApplicationsToDisambiguate_
             (ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ApplicationResolutionResult_10000d418;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_disambiguationWithObjectsToDisam_10000d070);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


/* Address: 100004554 | confirmationRequiredWithApplicationToConfirm: */

/* Function Stack Size: 0x18 bytes */

ID ApplicationResolutionResult::confirmationRequiredWithApplicationToConfirm_
             (ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ApplicationResolutionResult_10000d418;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_confirmationRequiredWithObjectTo_10000d078);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


/* Address: 100004590 | supportsSecureCoding */

/* Function Stack Size: 0x10 bytes */

bool ApplicationResolutionResult::supportsSecureCoding(ID param_1,SEL param_2)

{
  return 1;
}


/* Address: 100004598 | successWithResolvedContainer: */

/* Function Stack Size: 0x18 bytes */

ID ContainerResolutionResult::successWithResolvedContainer_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ContainerResolutionResult_10000d420;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_successWithResolvedObject__10000d068);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


/* Address: 1000045d4 | disambiguationWithContainersToDisambiguate: */

/* Function Stack Size: 0x18 bytes */

ID ContainerResolutionResult::disambiguationWithContainersToDisambiguate_
             (ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ContainerResolutionResult_10000d420;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_disambiguationWithObjectsToDisam_10000d070);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


/* Address: 100004610 | confirmationRequiredWithContainerToConfirm: */

/* Function Stack Size: 0x18 bytes */

ID ContainerResolutionResult::confirmationRequiredWithContainerToConfirm_
             (ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ContainerResolutionResult_10000d420;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_confirmationRequiredWithObjectTo_10000d078);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


/* Address: 10000464c | supportsSecureCoding */

/* Function Stack Size: 0x10 bytes */

bool ContainerResolutionResult::supportsSecureCoding(ID param_1,SEL param_2)

{
  return 1;
}


/* Address: 100004654 | _NSStringFromClass */

void _NSStringFromClass(void)

{
  (*(code *)PTR__NSStringFromClass_100008000)();
  return;
}


/* Address: 100004660 | _UIApplicationMain */

void _UIApplicationMain(void)

{
  (*(code *)PTR__UIApplicationMain_100008068)();
  return;
}


/* Address: 10000466c | _exit */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int param_1)

{
  (*(code *)PTR__exit_100008060)(param_1);
  return;
}


/* Address: 100004678 | _objc_alloc */

void _objc_alloc(void)

{
  (*(code *)PTR__objc_alloc_100008008)();
  return;
}


/* Address: 100004684 | _objc_autoreleasePoolPop */

void _objc_autoreleasePoolPop(void)

{
  (*(code *)PTR__objc_autoreleasePoolPop_100008010)();
  return;
}


/* Address: 100004690 | _objc_autoreleasePoolPush */

void _objc_autoreleasePoolPush(void)

{
  (*(code *)PTR__objc_autoreleasePoolPush_100008018)();
  return;
}


/* Address: 10000469c | _objc_autoreleaseReturnValue */

void _objc_autoreleaseReturnValue(void)

{
  (*(code *)PTR__objc_autoreleaseReturnValue_100008020)();
  return;
}


/* Address: 1000046a8 | _objc_msgSendSuper2 */

void _objc_msgSendSuper2(void)

{
  (*(code *)PTR__objc_msgSendSuper2_100008030)();
  return;
}


/* Address: 1000046b4 | _objc_opt_class */

void _objc_opt_class(void)

{
  (*(code *)PTR__objc_opt_class_100008038)();
  return;
}


/* Address: 1000046c0 | _objc_release */

void _objc_release(void)

{
  (*(code *)PTR__objc_release_100008040)();
  return;
}


/* Address: 1000046cc | _objc_retain */

void _objc_retain(void)

{
  (*(code *)PTR__objc_retain_100008048)();
  return;
}


/* Address: 1000046d8 | _objc_retainAutoreleasedReturnValue */

void _objc_retainAutoreleasedReturnValue(void)

{
  (*(code *)PTR__objc_retainAutoreleasedReturnValue_100008050)();
  return;
}


/* Address: 1000046e4 | _objc_storeStrong */

void _objc_storeStrong(void)

{
  (*(code *)PTR__objc_storeStrong_100008058)();
  return;
}


/* Address: 100004700 | FUN_100004700 */

void FUN_100004700(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008028)(param_1,PTR_s_initWithName_sessionRole__10000d080);
  return;
}


/* Address: 100004720 | FUN_100004720 */

void FUN_100004720(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008028)(param_1,PTR_s_role_10000d088);
  return;
}


/* Address: 100004740 | FUN_100004740 */

void FUN_100004740(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_100008028)(param_1,PTR_s_setUserActivity__10000d090);
  return;
}

