typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;

typedef struct{char pad[0x49];unsigned char f49;char pad2[5];unsigned char f4F;}A;
typedef struct{char pad[0x30];short f30;char pad2[0x56];unsigned char f88;}B;
typedef struct{char pad[0x104];int f104;char pad2[0x1B8];unsigned char f2C0;}C;
extern A*D_8020AD64;extern B*D_8020AD60;extern C*D_8020AD5C;void func_800DC480();void func_800ED978();
void func_800F8330(int a){func_800DC480();func_800ED978(a);D_8020AD64->f49|=4;D_8020AD5C->f2C0=0;D_8020AD60->f88=D_8020AD5C->f2C0;D_8020AD60->f30=0;D_8020AD5C->f104&=0xDFFFFFFF;D_8020AD64->f4F=0;func_800DC480();}
