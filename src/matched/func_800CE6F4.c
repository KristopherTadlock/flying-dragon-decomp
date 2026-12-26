struct S { char pad[0x1d4]; unsigned char unk1d4; unsigned char unk1d5; };
extern struct S *D_8020AD60;
int func_800CE6C8(void);
void func_800CE6F4(void) { D_8020AD60->unk1d5 = func_800CE6C8(); D_8020AD60->unk1d4 = func_800CE6C8(); }
