#include "common.h"

void func_80096450_func_800A5BBC();
void func_80098A80_func_800A5BBC();
void func_80098E8C_func_800A5BBC();
void func_800A2180_func_800A5BBC();
void func_800AE02C_func_800A5BBC();
void func_80122300_func_800A5BBC();
extern int D_8012929C_func_800A5BBC;
extern int D_8013FA24_func_800A5BBC;
extern char D_8016B4B8_func_800A5BBC[];
extern int D_8016B4CC_func_800A5BBC;
extern int D_8016B4D0_func_800A5BBC;
extern int D_8016B4D4_func_800A5BBC;
extern int D_8016B4DC_func_800A5BBC;
extern int D_802082A4_func_800A5BBC;
extern int D_802082BC_func_800A5BBC;
extern int D_802082C0_func_800A5BBC;
int func_800A5BBC(int arg0, int arg1, int arg2, int arg3, int arg4) {
    D_8016B4DC_func_800A5BBC = 2;
    D_8016B4D4_func_800A5BBC = 0;
    D_8016B4CC_func_800A5BBC = arg3;
    D_8016B4D0_func_800A5BBC = arg4;
    D_8016B4B8_func_800A5BBC[0] = arg0;
    D_8016B4B8_func_800A5BBC[1] = arg1;
    D_8016B4B8_func_800A5BBC[2] = arg2;
    func_800A2180_func_800A5BBC(D_8012929C_func_800A5BBC + arg0 - 9, 0x16, 3, 0);
    func_80098E8C_func_800A5BBC();
    D_802082A4_func_800A5BBC = D_802082BC_func_800A5BBC = D_802082C0_func_800A5BBC = D_8013FA24_func_800A5BBC = 0;
    func_80098A80_func_800A5BBC(0, 0, &D_802082BC_func_800A5BBC);
    func_800AE02C_func_800A5BBC();
    func_80098E8C_func_800A5BBC();
    func_80096450_func_800A5BBC(1);
    func_80122300_func_800A5BBC();
    return 0;
}

extern int (*D_8016B4D0_func_800A5CA4)();
extern int D_8016B440_func_800A5CA4;
extern int D_8013F974_func_800A5CA4;
extern int D_8016B4DC_func_800A5CA4;
void func_800AE02C_func_800A5CA4();
void func_800A5EDC_func_800A5CA4();
void func_800A5CA4(void) {
    func_800AE02C_func_800A5CA4();
    if (D_8016B4D0_func_800A5CA4 != 0) {
        D_8016B440_func_800A5CA4 = D_8016B4D0_func_800A5CA4();
    } else {
        D_8016B440_func_800A5CA4 = D_8013F974_func_800A5CA4 & 0xC000;
    }
    if (D_8016B4DC_func_800A5CA4 != 0) {
        func_800A5EDC_func_800A5CA4();
    }
}

extern void (*D_8012905C_func_800A5D14)(void);
extern int D_80129298_func_800A5D14;
extern int D_8013FA24_func_800A5D14;
extern char D_8016B340_func_800A5D14;
extern void (*D_8016B4CC_func_800A5D14)(void);
extern void *D_8016B4D8_func_800A5D14;
extern int D_8016B4DC_func_800A5D14;
extern int D_802082A4_func_800A5D14;
extern int D_802082BC_func_800A5D14;
extern char D_4D0370[];
extern char D_4F0420[];
extern char D_89DEE0[];
extern char D_8A41E0[];
void func_800A5CA4_func_800A5D14(void);
void func_80097248_func_800A5D14(void);
void func_800973C4_func_800A5D14(void);
int func_800967CC(void *, int, int);
void func_800ACBFC(void *, int, int, int, int, int, int, int, int, int);
void func_800AE8FC_func_800A5D14(void);
void func_800A5EDC_func_800A5D14();
void *func_80122324(int);
void func_800A5D14(void) {
    int v;
    int start;
    int size;
    D_8012905C_func_800A5D14 = func_800A5CA4_func_800A5D14;
    if (D_80129298_func_800A5D14 == 4) {
        func_800973C4_func_800A5D14();
    } else {
        func_80097248_func_800A5D14();
    }
    if (D_80129298_func_800A5D14 == 3 && D_8016B4DC_func_800A5D14 != 0) {
        D_8013FA24_func_800A5D14 = 1;
    } else {
        D_8013FA24_func_800A5D14 = 0xE;
    }
    func_800AE8FC_func_800A5D14();
    start = (int) D_4D0370;
    size = D_4F0420 - D_4D0370;
    func_800ACBFC(&D_8016B340_func_800A5D14, func_800967CC((void *) start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
    D_8016B4D8_func_800A5D14 = func_80122324(0x14);
    start = (int) D_89DEE0;
    size = D_8A41E0 - D_89DEE0;
    func_800ACBFC(D_8016B4D8_func_800A5D14, func_800967CC((void *) start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
    if (D_8016B4DC_func_800A5D14 == 1) {
        D_802082A4_func_800A5D14 = D_802082BC_func_800A5D14 = 1;
        func_800A5EDC_func_800A5D14();
    }
    if (D_80129298_func_800A5D14 == 3) {
        D_802082A4_func_800A5D14 = D_802082BC_func_800A5D14 = 1;
    }
    if (D_80129298_func_800A5D14 == 4) {
        D_802082BC_func_800A5D14 = 0;
    }
    if (D_8016B4CC_func_800A5D14 != 0) {
        D_8016B4CC_func_800A5D14();
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f107BC/func_800A5EDC.s")

      
typedef struct { u8 unk0; u8 unk1; u8 unk2; } B3_func_800A6220;
typedef struct { u16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; u8 unkC; u8 unkD; u8 unkE; u8 unkF; } Fade_func_800A6220;
extern B3_func_800A6220 D_8016B4B8_func_800A6220;
extern Fade_func_800A6220 D_80122450_func_800A6220;
extern s32 D_8012A084_func_800A6220;
extern s32 D_8016B458_func_800A6220;
extern s32 D_802082A4_func_800A6220;
extern s32 D_802082BC_func_800A6220;
extern s32 D_802082C0_func_800A6220;
extern s32 D_8013FA24_func_800A6220;
void func_800A2180_func_800A6220(s32, s32, s32, s32);
s32 func_80098E70(s32);
void func_800AE8FC_func_800A6220(void);
void func_80096450_func_800A6220(s32);
void func_800A561C_func_800A6220(void);
void func_80098A80_func_800A6220(s32, s32);
void func_800AE02C_func_800A6220(void);
void func_80098E8C_func_800A6220(void);
void func_80122300_func_800A6220(void);
s32 func_800A6220(s32 arg0, s32 arg1, s32 arg2, void (*arg3)(void), s32 (*arg4)(void)) {
    s32 ret;
    s32 id;
    D_8016B4B8_func_800A6220.unk0 = arg0;
    D_8016B4B8_func_800A6220.unk1 = arg1;
    D_8016B4B8_func_800A6220.unk2 = arg2;
    id = arg0 + 0x258;
    func_800A2180_func_800A6220(id, 6, 1, 0);
    id = func_80098E70(1);
    D_8012A084_func_800A6220 = 1;
    D_8016B458_func_800A6220 |= 2;
    func_800AE8FC_func_800A6220();
    if (arg0 >= 9 && arg0 < 0x14) D_802082BC_func_800A6220 = 1;
    D_802082A4_func_800A6220 = 1;
    D_80122450_func_800A6220.unk2 = 0x4000;
    D_80122450_func_800A6220.unk4 = 0;
    D_80122450_func_800A6220.unk6 = 0;
    D_80122450_func_800A6220.unk8 = 0x140;
    D_80122450_func_800A6220.unkA = 0xF0;
    D_80122450_func_800A6220.unkC = D_80122450_func_800A6220.unkD = D_80122450_func_800A6220.unkE = 0;
    D_80122450_func_800A6220.unk0 = 3;
    D_80122450_func_800A6220.unkF = 0;
    while (D_80122450_func_800A6220.unkF < 0x80) { func_80096450_func_800A6220(1); D_80122450_func_800A6220.unkF += 0xC; }
    if (arg3 != 0) arg3();
    while (1) {
        func_80096450_func_800A6220(1);
        if (arg4 != 0) ret = arg4();
        if (ret != 0) break;
        func_800A561C_func_800A6220();
    }
    D_80122450_func_800A6220.unk0 = 1;
    while (D_80122450_func_800A6220.unkF < 0xF0) { func_80096450_func_800A6220(1); D_80122450_func_800A6220.unkF += 0xC; }
    D_8012A084_func_800A6220 = 0;
    func_80098A80_func_800A6220(0, 0);
    func_800AE02C_func_800A6220();
    D_802082A4_func_800A6220 = D_802082BC_func_800A6220 = D_802082C0_func_800A6220 = D_8013FA24_func_800A6220 = 0;
    func_80098E8C_func_800A6220();
    func_80096450_func_800A6220(1);
    func_80122300_func_800A6220();
    return 0;
}









extern u8 D_8016B4B8_func_800A6424[];
extern s32 D_8012A084_func_800A6424;
extern s32 D_802082A4_func_800A6424;
extern s32 D_802082BC_func_800A6424;
extern s32 D_802082C0_func_800A6424;
void func_800A2180_func_800A6424();
void func_800AE8FC_func_800A6424();
void func_80096450_func_800A6424();
void func_800A561C_func_800A6424();
void func_800AE9E4_func_800A6424();
void func_80099650_func_800A6424();
void func_80098E8C_func_800A6424();
void func_80098A80_func_800A6424();
void func_800AE02C_func_800A6424();
void func_80122300_func_800A6424();
s32 func_800A6424(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(), s32 (*arg5)(), void (*arg6)(), s32 (*arg7)()) {
    s32 var_s1;
    D_8016B4B8_func_800A6424[0] = arg0;
    D_8016B4B8_func_800A6424[1] = arg1;
    D_8016B4B8_func_800A6424[2] = arg2;
    func_800A2180_func_800A6424(arg0 + 0x1EB, 6, 1, 0);
    func_800AE8FC_func_800A6424();
    D_802082BC_func_800A6424 = 1;
    D_802082A4_func_800A6424 = 1;
    if (arg4 != 0) {
        arg4();
    }
    while (1) {
        func_80096450_func_800A6424(1);
        if (arg5 != 0) {
            var_s1 = arg5();
        }
        if (var_s1 != 0) {
            break;
        }
        func_800A561C_func_800A6424();
    }
    func_800AE9E4_func_800A6424();
    func_80099650_func_800A6424(0x11);
    func_80098E8C_func_800A6424();
    if (arg3 != 0) {
        D_8016B4B8_func_800A6424[0] = 0x11;
        D_8016B4B8_func_800A6424[1] = 0;
        D_8016B4B8_func_800A6424[2] = 0;
        func_800A2180_func_800A6424(0x1FF, 6, 1, 0);
        func_800AE8FC_func_800A6424();
        D_802082BC_func_800A6424 = 1;
        D_802082A4_func_800A6424 = 1;
        if (arg6 != 0) {
            arg6();
        }
        while (1) {
            func_80096450_func_800A6424(1);
            if (arg7 != 0) {
                var_s1 = arg7();
            }
            if (var_s1 != 0) {
                break;
            }
            func_800A561C_func_800A6424();
        }
        func_80099650_func_800A6424(0x11);
    }
    D_8012A084_func_800A6424 = 0;
    func_80098A80_func_800A6424(0, 0);
    func_800AE02C_func_800A6424();
    D_802082A4_func_800A6424 = D_802082BC_func_800A6424 = D_802082C0_func_800A6424 = 0;
    func_80098E8C_func_800A6424();
    func_80096450_func_800A6424(1);
    func_80122300_func_800A6424();
    return 0;
}
