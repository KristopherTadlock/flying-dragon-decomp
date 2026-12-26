typedef struct { char pad0[0x1A4]; unsigned char unk1A4; char pad1[0x45B]; unsigned char unk600; } S;
extern S D_8020B780;
void func_800DB4E4(void) { D_8020B780.unk1A4 = D_8020B780.unk600 = 1; }
