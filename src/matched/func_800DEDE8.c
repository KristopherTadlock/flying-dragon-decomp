/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { s8 pad0[4]; s16 f4; s8 pad1[0x26-6]; u8 f26; s8 pad2[0x35-0x27]; u8 f35; s8 pad3[0xEC-0x36]; s32 fEC; };
extern struct S * volatile D_8020AD64; extern s32 D_8020AD5C; extern struct S *D_8020AD68;
extern struct S *D_8020AD78; extern struct S *D_8020AD74;
 
void func_800DEDE8(void){u8 b[2]; u8 *a[2]; struct S *s; s16 v0;
 func_800F53E0(D_8020AD5C,D_8020AD64,&D_8020AD64);
 s=D_8020AD64; if(s->f35&0xC)return; v0=s->f4;
 if(v0>=0x20&&v0<0x5E)return;
 if(!(v0==0x145||v0==0x106||v0<0xC0||v0<0x100))return;
 a[0]=(u8*)D_8020AD68->fEC+v0; a[1]=(u8*)D_8020AD78->fEC+D_8020AD74->f4;
 if(*a[0]&2)return; if(*a[1]&4)return;
 b[0]=D_8020AD64->f26; b[1]=D_8020AD64->f35; func_800F558C();
 D_8020AD64->f26=b[0]; D_8020AD64->f35=b[1];}
