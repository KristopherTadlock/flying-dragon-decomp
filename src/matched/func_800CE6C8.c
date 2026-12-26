struct S{char pad[0x1bc];unsigned char*unk1bc;};
extern struct S*D_8020AD60;
unsigned char func_800CE6C8(void){if(D_8020AD60->unk1bc==0) return 0; return *D_8020AD60->unk1bc++;}
