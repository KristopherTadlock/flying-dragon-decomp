typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; s16 f8; s16 fA; s16 fC; s16 fE; s16 f10; s16 f12; } Entry;
typedef struct { f32 x; f32 y; f32 z; s32 w; } Vec;
extern Entry D_803539C4[];
extern Vec D_8035E108;
void func_8033B6C4(s32, s16, s16, s16, s32, s32, s32, s32, s32, s32, s32);
void func_8033B734(s32);
void func_8033F79C(s32, Vec *);
void func_8033F830(void);
void func_8033D21C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0 < 0xC8) {
        if (D_803539C4[arg0].f0 >= 0) {
            if (arg4 != 0) {
                func_8033B6C4(arg3, (s16)(D_803539C4[arg0].fA + arg1), (s16)(D_803539C4[arg0].fC + arg2), D_803539C4[arg0].fE, D_803539C4[arg0].f10, D_803539C4[arg0].f0, D_803539C4[arg0].f2, D_803539C4[arg0].f4, -0x100, D_803539C4[arg0].f6, D_803539C4[arg0].f8);
                return;
            }
            func_8033B6C4(arg3, (s16)(D_803539C4[arg0].fA + arg1), (s16)(D_803539C4[arg0].fC + arg2), D_803539C4[arg0].fE, D_803539C4[arg0].f10, D_803539C4[arg0].f0, D_803539C4[arg0].f2, D_803539C4[arg0].f12, -0x100, D_803539C4[arg0].f6, D_803539C4[arg0].f8);
            return;
        }
        func_8033B734(arg3);
        D_8035E108.w = 0;
        D_8035E108.x = 56.0f;
        D_8035E108.y = 168.0f;
        D_8035E108.z = 80.0f;
        func_8033F79C(((u8 *)&D_803539C4[arg0])[3], &D_8035E108);
        func_8033F830();
    }
}
