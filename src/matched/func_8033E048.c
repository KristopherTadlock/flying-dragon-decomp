typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct Entry {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    s16 f8;
    s16 fA;
    s16 fC;
    s16 fE;
    s16 f10;
    s16 f12;
};
struct Vec {
    f32 x;
    f32 y;
    f32 z;
    s32 w;
};
extern struct Entry D_803539C4[];
extern struct Vec D_8035E108;
extern void func_8033B6C4(s32, s16, s16, s16, s16, s16, s16, s16, s16, s16, s16);
extern void func_8033B734(s32);
extern void func_8033F79C(u8, struct Vec *);
extern void func_8033F830(void);
void func_8033E048(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (a0 < 200) {
        if (D_803539C4[a0].f0 >= 0) {
            func_8033B6C4(a3, (s16)(a1 + D_803539C4[a0].fA), (s16)(a2 + D_803539C4[a0].fC), D_803539C4[a0].fE, D_803539C4[a0].f10, D_803539C4[a0].f0, D_803539C4[a0].f2, D_803539C4[a0].f4, -256, D_803539C4[a0].f6, D_803539C4[a0].f8);
        } else {
            func_8033B734(a3);
            D_8035E108.x = 56.0f;
            D_8035E108.y = 168.0f;
            D_8035E108.z = 80.0f;
            D_8035E108.w = 0;
            func_8033F79C(((u8 *)&D_803539C4[a0])[3], &D_8035E108);
            func_8033F830();
        }
    }
}
