void func_800CE6F4(void); int func_800CE6C8(void);
struct S{char pad[0x1d8];int unk1d8;};
extern struct S*D_8020AD60;
void func_800CE730(void){func_800CE6F4(); D_8020AD60->unk1d8=func_800CE6C8();}
