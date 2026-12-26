extern int D_8020C288; extern int D_8020FFDC; extern int D_8020FFE8; extern unsigned short D_8012E708[]; extern char D_80208290;
void func_800C2270(char*,int,int,int,int);
void func_800CCD38(void){ int v; if(D_8020C288==0) v=D_8020FFDC-9; else v=D_8020FFE8-9; func_800C2270(&D_80208290,4,0x14,D_8012E708[v]+0xC000,1); }
