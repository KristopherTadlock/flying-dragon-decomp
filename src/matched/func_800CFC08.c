struct S{char pad[0x87];char unk87;char pad2[0x188-0x88];int unk188;char pad3[0x1d4-0x18c];short unk1d4;};
extern struct S*D_8020AD60;
void func_800CFC08(void){int t; D_8020AD60->unk87=D_8020AD60->unk1d4|0x80; t=D_8020AD60->unk188; if(t<9) D_8020AD60->unk188=t+1;}
