typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8013F97C;
extern s32 D_8013F984;
extern s32 D_8020AAA4;
extern s32 D_8020AAA8;
extern s32 D_8020FED4;
extern s32 D_80353294[];
extern s32 D_8035329C[];
extern s32 D_8035E12C;
extern s32 D_8035E134;
extern s32 D_8035E76C;
extern s32 D_8035E770;
s32 func_80098B28(void);
void func_8031F22C(s32, s32, s32, s32);
void func_80320588(s32, s32);
void func_80320B2C(s32, s32);
s32 func_80320DBC(s32);
void func_80320F60(s32);
s32 func_803201C0(s32 arg0) {
    s32 a2;
    s32 ret;
    s32 v;
    s32 x;
    s32 y;
    ret = 0;
    v = 0;
    if (arg0 == 0) {
        if (!(D_8020AAA4 & 0x80)) {
            v = 1;
        }
    } else if (!(D_8020AAA8 & 0x80)) {
        v = 1;
    }
    if (v != 0) {
        if (arg0 == 0) {
            a2 = D_8013F97C;
        } else {
            a2 = D_8013F984;
        }
        if (a2 & 0x300) {
            func_80320588(a2, arg0);
        }
        if (a2 & 0xC00) {
            func_80320B2C(a2, arg0);
        }
        if (a2 & 0x4000) {
            ret = func_80320DBC(arg0);
        }
        if (a2 & 0x8000) {
            func_80320F60(arg0);
        }
        if (((arg0 == 0) && !(D_8020AAA4 & 0x80)) || ((arg0 == 1) && !(D_8020AAA8 & 0x80))) {
            if (arg0 == 0) {
                v = D_8035E12C;
            } else {
                v = D_8035E134;
            }
            if (v == 8) {
                if (D_8020FED4 == 0) {
                    if (arg0 == 0) {
                        D_8035E76C = func_80098B28() % 9;
                    } else {
                        D_8035E770 = func_80098B28() % 9;
                    }
                } else if (arg0 == 0) {
                    D_8035E76C = (func_80098B28() % 10) + 9;
                } else {
                    D_8035E770 = (func_80098B28() % 10) + 9;
                }
                if (arg0 == 0) {
                    v = D_8035E76C;
                    if (v == 0x11) {
                        D_8035E76C = 9;
                        v = 9;
                    }
                    if (v == 0xF) {
                        D_8035E76C = 9;
                        v = 9;
                    }
                    if (v == 8) {
                        D_8035E76C = 0;
                    }
                } else {
                    v = D_8035E770;
                    if (v == 0x11) {
                        D_8035E770 = 9;
                        v = 9;
                    }
                    if (v == 0xF) {
                        D_8035E770 = 9;
                        v = 9;
                    }
                    if (v == 8) {
                        D_8035E770 = 0;
                    }
                }
                if (D_8020FED4 == 0) {
                    if (arg0 == 0) {
                        x = D_80353294[D_8035E76C];
                    } else {
                        y = D_80353294[D_8035E770];
                    }
                } else if (arg0 == 0) {
                    x = D_8035329C[D_8035E76C];
                } else {
                    y = D_8035329C[D_8035E770];
                }
                if (arg0 == 0) {
                    func_8031F22C(0, x, D_8020AAA4, D_8020FED4);
                } else {
                    func_8031F22C(1, y, D_8020AAA8, D_8020FED4);
                }
            }
        }
    }
    return ret;
}
