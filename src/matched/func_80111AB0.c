struct S{char pad[0x24];int unk24;};
int func_80111AB0(struct S*a0,int a1){int t=a0->unk24-a1; if(t>=0) return t; return 1000;}
