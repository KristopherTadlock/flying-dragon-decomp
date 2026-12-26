typedef unsigned short u16;typedef struct{u16 f[6];}E;typedef struct{char pad[0x11D4];E arr[1];}S;extern S D_8020FE80;extern int D_8020C038;
int func_800C2AB8(u16 *a0){int i;for(i=0;i<6;i++)
a0[i]=D_8020FE80.arr[D_8020C038].f[i];
a0[i]=0xFF80;
return i;}
