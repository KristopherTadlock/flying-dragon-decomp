typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;

typedef struct{char pad[0x28];unsigned char f28;char pad2[0xD];unsigned char f36;}A;
typedef struct{char pad[2];unsigned char f2;char pad2[0x6D];unsigned char f70;unsigned char f71;}B;
extern A*D_8020AD64;extern B*D_8020AD60;extern int D_8020FED4;void func_800D1ACC();
void func_800D20D8(int a){D_8020AD64->f36=a;D_8020AD64->f28|=0x88;D_8020AD60->f2=8;if(D_8020FED4==0)D_8020AD60->f2=0x10;D_8020AD60->f70=0;D_8020AD60->f71=0;func_800D1ACC();}
