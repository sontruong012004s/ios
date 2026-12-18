/* Address: 100004794 | entry */

undefined8 entry(void)

{
  _patch_setuid();
  _setuid(0);
  _setuid(0);
  FUN_100004118("/Library/LaunchDaemons/com.opa334.sandyd.plist",&DAT_10000c460);
  _launchctlLoad();
  FUN_100004118("/Library/LaunchDaemons/com.opa334.cranehelperd.plist",&DAT_10000c860);
  _launchctlLoad();
  return 0;
}


