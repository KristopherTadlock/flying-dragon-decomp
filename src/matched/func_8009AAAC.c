typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;
typedef struct{short f0;short f2;short f4;short f6;short f8;short fA;unsigned char fC;unsigned char fD;unsigned char fE;unsigned char fF;}S;
extern S D_80122450;extern int D_80122460;extern int D_8012249C;extern int D_8013F594;
void func_8009AAAC(int a,int b,int c,int d,int e,int f){
if(D_8012249C==0){
D_80122460=3;
D_8013F594=c;
D_80122450.f0=1;
D_80122450.f2=0;
D_80122450.f4=0;
D_80122450.f6=0;
D_80122450.f8=0x140;
D_80122450.fA=0xF0;
D_80122450.fC=d;
D_80122450.fD=e;
D_80122450.fE=f;
D_80122450.fF=0xFF;
}
}
