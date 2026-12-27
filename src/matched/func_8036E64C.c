
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern u8 D_80376070[];
s32 func_8036E64C(s32 a0) { s32 i; s32 rem; u8 m; rem = a0 % 8; for (i = 0, m = 1; i < rem; i++) m = m << 1; if ((D_80376070[a0 / 8] & m) != 0) return 1; return 0; }
