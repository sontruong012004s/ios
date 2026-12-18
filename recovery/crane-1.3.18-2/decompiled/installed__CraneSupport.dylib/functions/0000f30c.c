/* Address: 0000f30c | _initSecurityd */

void _initSecurityd(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = _MSGetImageByName("/usr/libexec/securityd");
  _securityd_xpc_dictionary_handler = _MSFindSymbol(uVar2,"_securityd_xpc_dictionary_handler");
  __SecItemCopyMatching = _MSFindSymbol(uVar2,"__SecItemCopyMatching");
  __SecItemAdd = _MSFindSymbol(uVar2,"__SecItemAdd");
  __SecItemDelete = _MSFindSymbol(uVar2,"__SecItemDelete");
  __SecItemUpdate = _MSFindSymbol(uVar2,"__SecItemUpdate");
  if (((((_securityd_xpc_dictionary_handler == 0 || __SecItemCopyMatching == 0) || __SecItemAdd == 0
        ) || __SecItemDelete == 0) || __SecItemUpdate == 0) &&
     (iVar1 = _patchfindSecurityd(), iVar1 != 0)) {
    return;
  }
  DAT_00024d20 = _securityd_xpc_dictionary_handler;
  DAT_00024d28 = _securityd_xpc_dictionary_handler_hook;
  DAT_00024d30 = &_securityd_xpc_dictionary_handler_orig;
  DAT_00024d38 = 0;
  DAT_00024d60 = __SecItemAdd;
  DAT_00024d68 = __SecItemAdd_hook;
  DAT_00024d70 = &__SecItemAdd_orig;
  DAT_00024d78 = 0;
  DAT_00024d80 = __SecItemDelete;
  DAT_00024d88 = __SecItemDelete_hook;
  DAT_00024d90 = &__SecItemDelete_orig;
  DAT_00024d98 = 0;
  DAT_00024da8 = __SecItemUpdate_hook;
  DAT_00024db0 = &__SecItemUpdate_orig;
  DAT_00024db8 = 0;
  DAT_00024da0 = __SecItemUpdate;
  iVar1 = FUN_00017944(2,0x13,0,0);
  DAT_00024d48 = __SecItemCopyMatching_hook;
  if (iVar1 != 0) {
    DAT_00024d48 = __SecItemCopyMatching_hook26;
  }
  DAT_00024d50 = &__SecItemCopyMatching_orig;
  if (iVar1 != 0) {
    DAT_00024d50 = &__SecItemCopyMatching_orig26;
  }
  DAT_00024d40 = __SecItemCopyMatching;
  DAT_00024d58 = 0;
  _HCHookFunctions(&DAT_00024d20,5);
  return;
}


