typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 func_803B00E4(s32*,s32); extern u8 D_803B0270[];
s32 func_803B0154(s32 *p, s32 a1) {
 u8 *q;
 u8 *r;
 s32 i;
 for (i = 0, q = (u8 *)p + 4, r = D_803B0270; i < 16; i++, q++, r++) {
  if (*q != *r) return 0;
 }
 if(func_803B00E4(p,a1)!=*p)return 0;return 1;
}
