typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern char D_8020FE80[];
extern s16 D_8021106C[];
extern s32 D_8020C038;
extern s32 D_8035FB40;
extern s32 D_8035FB44;
extern s32 D_8036599C;
extern s32 D_803659B8;
u32 func_80098B28(void);
s32 func_803431A8(s32);
s32 func_8034358C(void);
struct Big { char x[0x578]; };
s32 func_80340B80(void) {
    s32 v;
    s32 i;
    char *p;
    if (func_803431A8(0x46) == 0 && D_8035FB40 == 0x63 && (u16)D_8021106C[D_8020C038] >= 0x3E8 && D_803659B8 >= 5) {
        D_8036599C = 0;
        return 0;
    }
    if (func_803431A8(0x34) == 0) {
        s32 v2 = func_80098B28() % 100 < 10 ? 1 : 0;
        if (v2 != 0 && D_803659B8 >= 3 && D_8035FB40 < 0x63) {
            D_8036599C = 1;
            return 0;
        }
    }
    if (func_803431A8(0x7B) == 0) {
        s32 v2 = func_80098B28() % 100 < 10 ? 1 : 0;
        if (v2 != 0 && D_803659B8 >= 3 && D_8035FB44 < 0x63) {
            D_8036599C = 2;
            return 0;
        }
    }
    if (func_803431A8(0x24) == 0) {
        s32 v2 = func_80098B28() % 100 < 5 ? 1 : 0;
        if (v2 != 0 && D_803659B8 >= 4 && D_8035FB40 < 0x63) {
            D_8036599C = 3;
            return 0;
        }
    }
    if (func_803431A8(0x8B) == 0) {
        s32 v2 = func_80098B28() % 100 < 5 ? 1 : 0;
        if (v2 != 0 && D_803659B8 >= 4 && D_8035FB44 < 0x63) {
            D_8036599C = 4;
            return 0;
        }
    }
    v = func_8034358C();
    if (v != 0) {
        s32 v2 = func_80098B28() % 100 < v * 10 ? 1 : 0;
        if (v2 != 0) {
            i = 0;
            if (D_803659B8 >= 2) {
            p = ((struct Big *)D_8020FE80)[D_8020C038].x;
            loop:
                if (*(u16 *)(p + 0x505E) == 0x92) {
                    *(u16 *)(p + 0x505E) = 0xFF;
                }
                if (*(u16 *)(p + 0x506C) == 0x92) {
                    *(u16 *)(p + 0x506C) = 0xFF;
                }
                if (*(u16 *)(p + 0x507A) == 0x92) {
                    *(u16 *)(p + 0x507A) = 0xFF;
                }
                if (*(u16 *)(p + 0x5088) == 0x92) {
                    *(u16 *)(p + 0x5088) = 0xFF;
                }
                i += 0x38;
                p += 0x38;
                if (i != sizeof(struct Big)) goto loop;
            return 1;
            }
        }
    }
    return 2;
}
