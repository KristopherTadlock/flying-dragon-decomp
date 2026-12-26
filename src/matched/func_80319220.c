typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s16 f; char pad[14]; } E;
typedef struct { s32 x; s32 y; } P;
extern s32 D_8035E798;
extern E D_80352084[];
extern s32 D_8020FED4;
extern s32 D_8035EAD0[];
extern P D_8035EAB0[];
s32 func_80319220(s32 a0, s32 a1) {
    s32 v;
    if (D_8035E798 == 4) {
        a0 ^= 1;
    }
    v = D_80352084[a1].f;
    if (v == 0x14 || v == 0x11 || v == 0x13) {
        if (D_8020FED4 == 0) {
            if (D_8035EAD0[a0] == 0) {
                v = 8; goto done;
            }
        } else if (v == 0x11) {
            if (D_8035EAB0[a0].x == 0) {
                v = 0xF; goto done;
            }
        } else {
            if (D_8035EAB0[a0].y == 0) {
                v = D_8035EAB0[a0].x == 0 ? 0xF : 0x11;
            }
        }
    }
done:
    return v;
}
