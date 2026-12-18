/* Address: 00012e64 | _macho_extract_cs_to_file */

undefined8 _macho_extract_cs_to_file(undefined8 param_1,void *param_2)

{
  uint uVar1;
  FILE *pFVar2;
  
  pFVar2 = _fopen("Code_Signature-Data","wb+");
  uVar1 = (*(uint *)((long)param_2 + 4) & 0xff00ff00) >> 8 |
          (*(uint *)((long)param_2 + 4) & 0xff00ff) << 8;
  _fwrite(param_2,(ulong)(uVar1 >> 0x10 | uVar1 << 0x10),1,pFVar2);
  _fclose(pFVar2);
  return 0;
}


