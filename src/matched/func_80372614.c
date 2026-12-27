typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad[0xB6]; s16 fB6; char pad2[4]; s32 fBC; s32 fC0; char pad3[0x24]; s32 fE8; s32 fEC; } S;
s16 func_80372614(S *a0, s32 a1) { a0->fBC=a0->fE8; a0->fC0=a0->fEC; a0->fB6=a0->fE8-a0->fEC+1; return a0->fB6; }
