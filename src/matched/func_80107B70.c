struct S{int unk0;int unk4;int unk8;int unkc;};
void func_80107B70(struct S*a0,int a1,int a2){int t=16-(a1&15); if(t!=16) a0->unk0=a1+t; else a0->unk0=a1; a0->unk8=a2; a0->unkc=0; a0->unk4=a0->unk0;}
