
typedef struct{int f0;int f4;char pad[8];} S; extern S D_8012CF90[]; void func_800ADAC4(int,int,int,int,int,int);
void func_800C2F50(int a,int b,int c,int d){if(d>=0){S*e=&D_8012CF90[d];int x=e->f0;int y=e->f4;if(x)func_800ADAC4(a,b,c,x,y,0xFFFF);}}
