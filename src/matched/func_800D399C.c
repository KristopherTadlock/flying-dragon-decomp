struct S { char pad0[2]; unsigned char b2; char pad1[1]; int f4; char pad2[0x28-8]; unsigned char b28; char pad3[0x36-0x29]; unsigned char b36; char pad4[0x1C8-0x37]; int f1C8; char pad5[0x2F0-0x1CC]; int f2F0; char pad6[4]; int f2F8; char pad7[0x430-0x2FC]; int f430; };
extern struct S *D_8020AD5C;
extern struct S *D_8020AD64;
extern struct S *D_8020AD60;
extern int D_8020FED4;
extern int func_800CE1A0(int);
extern void func_800D1ACC(void);
void func_800D399C(void) {
 if (D_8020AD5C->f4 == 12 && D_8020AD64->f2F0 & 0x40000000) {
  if (func_800CE1A0(0x14)) { D_8020AD64->b36 = 0x76; goto tail; }
  return;
 } else if (D_8020AD64->f2F8 & 0x10) {
  if (func_800CE1A0(0x14)) { D_8020AD64->b36 = 0x72; goto tail; }
  return;
 } else if (D_8020AD64->f2F8 & 0x20) {
  if (func_800CE1A0(0x14)) { D_8020AD64->b36 = 0x75; goto tail; }
  return;
 } else if (D_8020AD64->f430 == 3) {
  if (D_8020AD64->f2F8 & 0x200) {
   if (func_800CE1A0(0x14)) { D_8020AD64->b36 = 0x71; goto tail; }
   return;
  } else {
   if (func_800CE1A0(0x14)) { D_8020AD64->b36 = 0x70; goto tail; }
   return;
  }
 } else return;
tail:
 D_8020AD64->b28 |= 0xA0;
 D_8020AD60->f1C8 = 0;
 D_8020AD60->b2 = 8;
 if (!D_8020FED4) D_8020AD60->b2 = 0x10;
 func_800D1ACC();
}
