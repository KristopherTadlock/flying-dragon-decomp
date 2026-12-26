typedef struct { char pad[0x30]; short unk30; char pad2[0x45C-0x32]; } S;
extern int D_8020FED8; extern int D_8020C274; extern int D_8020C07C; extern int D_8020C0D4; extern int D_8020C288;
extern S D_8020B780[]; extern short D_8020C260; extern int D_801294F8[]; extern int D_8020C21C;
void func_800A9998(void){int a;int b;int d;int x;
if(D_8020FED8!=1)return; if(D_8020C274==0)return; if(D_8020C07C!=0)return;
x=D_8020C288;
if(D_8020C0D4!=0){if(x!=1)return;b=0;a=1;}else{if(x!=0)return;a=0;b=1;}
d=D_8020B780[a].unk30-D_8020B780[b].unk30; if(d<0)d=0; D_8020C260+=d;
b=0; while(1){if(D_8020C260<D_801294F8[a])break; b++; if(b==7)break;}
D_8020C21C=b;}
