typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;

typedef struct{char pad[0x30];short f30;}A;
typedef struct{char pad[7];unsigned char f7;}B;
typedef struct{char pad[0x126];unsigned short f126;}C;
extern A*D_8020AD64;extern B*D_8020AD60;extern C*D_8020AD5C;void func_800D673C();void func_800FCFC4();
void func_800E6D84(void){if(D_8020AD64->f30>=D_8020AD60->f7){D_8020AD64->f30-=D_8020AD60->f7;}else{D_8020AD64->f30=0;func_800D673C(D_8020AD64,D_8020AD5C);}D_8020AD60->f7=0;if(D_8020AD5C->f126!=0)func_800FCFC4();}
