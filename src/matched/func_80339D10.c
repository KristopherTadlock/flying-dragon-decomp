typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_80356264[]; extern s32 D_80356290[];
s32 func_80339D10(s32 a){s32 i; s32 n; s32 *p; s32 v; p=D_80356264; n=0; i=0; while(1){ n++; if(a>=*p)break; p++; i+=4; if(n<11)continue; break; } v=*(s32*)((char*)D_80356290+i); return v;}
