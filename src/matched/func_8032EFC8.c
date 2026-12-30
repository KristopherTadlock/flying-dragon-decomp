typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8013F97C;
extern s32 D_8013F984;
extern s32 *D_8016B320;
extern s32 D_80208290;
extern s32 D_8020C038;
extern s32 D_80354FDC;
extern s32 D_80354FE4;
extern u16 D_803551D8[];
extern u16 D_803551E0[];
extern volatile s32 D_8035EAE8;
extern s32 D_8035EAEC;
extern s32 D_8035EAF0;
extern u8 D_8D6E00[];
extern u8 D_8D70F0[];
extern u8 D_8D73E0[];
extern void func_80096450(s32);
extern s32 func_800967CC(u8 *, s32, s32);
extern void func_800AC384(s32);
extern void func_800ADA54(s32 *);
extern void func_800C1F70(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80326CF4(s32 *, s32, s32);
extern void func_803303A8(s32, s32);
extern void func_8033048C(void);
extern s32 func_80336140(s32, s32);

s32 func_8032EFC8(void) {
    s32 buttons;
    s32 counter;
    s32 max;
    s32 ret;
    s32 val;
    if (D_8035EAE8 == 0) {
        func_800ADA54(&D_80208290); func_800967CC(D_8D70F0, *D_8016B320, D_8D73E0 - D_8D70F0);
    } else {
        func_800ADA54(&D_80208290); func_800967CC(D_8D6E00, *D_8016B320, D_8D70F0 - D_8D6E00);
    }
    if (D_8035EAE8 == 0) {
        func_800C1F70(&D_80208290, 6, 4, 0x810B, 0, 0, 0x9000);
        if (D_8020C038 == 0) {
            func_800C1F70(&D_80208290, 0x1C, 3, 0x84C, 6, 4, 0);
        } else {
            func_800C1F70(&D_80208290, 0x1C, 3, 0x852, 6, 4, 0);
        }
        func_803303A8(D_8020C038, 1);
        func_8033048C();
        func_800C1F70(&D_80208290, 6, 6, 0x80CF, 0, 0, 0);
        func_800C1F70(&D_80208290, 0x13, 6, func_80336140(0, D_8020C038) + 0xE000, 3, 1, 0);
        func_800C1F70(&D_80208290, 6, 8, 0x80D0, 0, 0, 0);
        func_800C1F70(&D_80208290, 0x13, 8, func_80336140(1, D_8020C038) + 0xE000, 3, 1, 0);
        func_800C1F70(&D_80208290, 6, 10, 0x80D1, 0, 0, 0);
        func_800C1F70(&D_80208290, 0x13, 10, func_80336140(2, D_8020C038) + 0xE000, 3, 1, 0);
        func_800C1F70(&D_80208290, 6, 12, 0x80D2, 0, 0, 0);
        func_800C1F70(&D_80208290, 0x13, 12, func_80336140(3, D_8020C038) + 0xE000, 3, 1, 0);
        func_800C1F70(&D_80208290, 4, 0x15, D_803551D8[D_8035EAEC], 0, 3, 0);
        func_80326CF4(&D_80354FE4, D_8035EAEC, 0);
        max = 3;
    } else {
        func_800C1F70(&D_80208290, 6, 4, 0x810B, 0, 0, 0x9000);
        if (D_8020C038 == 0) {
            func_800C1F70(&D_80208290, 0x1C, 3, 0x84C, 6, 4, 0);
        } else {
            func_800C1F70(&D_80208290, 0x1C, 3, 0x852, 6, 4, 0);
        }
        func_803303A8(D_8020C038, 1);
        func_8033048C();
        func_800C1F70(&D_80208290, 6, 6, 0x80D4, 0, 0, 0);
        func_800C1F70(&D_80208290, 0x13, 6, func_80336140(4, D_8020C038) + 0xE000, 3, 1, 0);
        func_800C1F70(&D_80208290, 6, 8, 0x80D5, 0, 0, 0);
        func_800C1F70(&D_80208290, 0x13, 8, func_80336140(5, D_8020C038) + 0xE000, 3, 1, 0);
        func_800C1F70(&D_80208290, 6, 10, 0x80D6, 0, 0, 0);
        func_800C1F70(&D_80208290, 0x13, 10, func_80336140(6, D_8020C038) + 0xE000, 3, 1, 0);
        func_800C1F70(&D_80208290, 6, 12, 0x80D7, 0, 0, 0);
        func_800C1F70(&D_80208290, 0x13, 12, func_80336140(7, D_8020C038) + 0xE000, 3, 1, 0);
        func_800C1F70(&D_80208290, 6, 14, 0x80D3, 0, 0, 0);
        func_800C1F70(&D_80208290, 0x13, 14, func_80336140(8, D_8020C038) + 0xE000, 3, 1, 0);
        func_800C1F70(&D_80208290, 4, 0x15, D_803551E0[D_8035EAF0], 0, 3, 0);
        func_80326CF4(&D_80354FDC, D_8035EAF0, 0);
        max = 4;
    }
    counter = 0;
    while (1) {
        func_80096450(0);
        if (D_8020C038 == 0) {
            buttons = D_8013F97C;
        } else {
            buttons = D_8013F984;
        }
        if (buttons & 0x8000) {
            func_800AC384(0x1F);
            ret = 1;
            break;
        }
        if (buttons & 0x4000) {
            func_800AC384(0xC9);
            ret = 0;
            break;
        }
        if (buttons & 0xC00) {
            if (D_8035EAE8 == 0) {
                val = D_8035EAEC;
            } else {
                val = D_8035EAF0;
            }
            func_800AC384(0x1F);
            if (buttons & 0x800) {
                buttons = 0;
                if (val == 0) {
                    buttons = 0x80;
                } else {
                    val--;
                }
            } else {
                buttons = 0;
                if (val == max) {
                    buttons = 0x80;
                } else {
                    val++;
                }
            }
            if (D_8035EAE8 == 0) {
                func_80326CF4(&D_80354FE4, val, 0);
            } else {
                func_80326CF4(&D_80354FDC, val, 0);
            }
            if (buttons != 0x80) {
                if (D_8035EAE8 == 0) {
                    func_800C1F70(&D_80208290, 4, 0x15, D_803551D8[val], 0, 3, 0);
                } else {
                    func_800C1F70(&D_80208290, 4, 0x15, D_803551E0[val], 0, 3, 0);
                }
            }
            if (D_8035EAE8 == 0) {
                D_8035EAEC = val;
            } else {
                D_8035EAF0 = val;
            }
        }
        counter++;
        counter %= 20;
        if (D_8D70F0 && D_8D70F0) {
        }
        if (D_8035EAE8 == 0) {
            func_80326CF4(&D_80354FE4, D_8035EAEC, 0);
        } else {
            func_80326CF4(&D_80354FDC, D_8035EAF0, 0);
        }
    }
    return ret;
}
