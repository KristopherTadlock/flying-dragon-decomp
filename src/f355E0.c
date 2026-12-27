#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CA9E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CABCC.s")


extern s32 D_8020A810_func_800CAD3C;
extern s32 D_8020A878_func_800CAD3C;
extern s32 D_80122478_func_800CAD3C;
extern s32 D_8020A81C_func_800CAD3C[];

void func_800CAD3C(void) {
    s32 a = D_8020A810_func_800CAD3C;
    s32 x = D_8020A81C_func_800CAD3C[a * 2];
    if (D_8020A878_func_800CAD3C != 0 && x == 0) D_80122478_func_800CAD3C = 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CAD78.s")

void func_800CB1D8(void) {}

typedef struct { char pad[0xF8]; int unkF8; } S_func_800CB1E0;
extern S_func_800CB1E0 D_8020FE80_func_800CB1E0;
extern int D_8020AAA0_func_800CB1E0;
extern int D_8020ABB4_func_800CB1E0;
extern int D_8020ABB8_func_800CB1E0;
extern int D_802082BC_func_800CB1E0;
extern int D_802082A4_func_800CB1E0;
extern short D_80122450_func_800CB1E0;
void func_8009B2A4_func_800CB1E0();
void func_800A1CF4_func_800CB1E0();
void func_800CB2D8_func_800CB1E0();
void func_800AE02C_func_800CB1E0();
void func_80099650_func_800CB1E0();
void func_800AE9E4_func_800CB1E0();
void func_80098A80_func_800CB1E0();
void func_80096450_func_800CB1E0();
void func_800CB1E0(void) {
    D_8020AAA0_func_800CB1E0 = D_8020FE80_func_800CB1E0.unkF8;
    while (1) {
        D_8020ABB8_func_800CB1E0 = 1;
        func_8009B2A4_func_800CB1E0(1, 0x28);
        if (D_8020ABB4_func_800CB1E0 != 0) {
            break;
        }
        D_8020FE80_func_800CB1E0.unkF8 = 1;
        func_800A1CF4_func_800CB1E0(&D_8020FE80_func_800CB1E0);
        func_800CB2D8_func_800CB1E0();
        func_8009B2A4_func_800CB1E0(1, 0x29);
        if (D_8020ABB4_func_800CB1E0 == 0) {
            break;
        }
    }
    D_802082A4_func_800CB1E0 = D_802082BC_func_800CB1E0 = 0;
    func_800AE02C_func_800CB1E0();
    func_80099650_func_800CB1E0(0xC);
    D_80122450_func_800CB1E0 = 0;
    func_800AE9E4_func_800CB1E0();
    func_80098A80_func_800CB1E0(0, 0);
    func_80096450_func_800CB1E0(0);
    D_8020FE80_func_800CB1E0.unkF8 = D_8020AAA0_func_800CB1E0;
    func_800A1CF4_func_800CB1E0(&D_8020FE80_func_800CB1E0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CB2D8.s")


extern s32 D_8020AADC_func_800CB560;
extern s32 D_8020AAE0_func_800CB560;
extern s32 D_8020AAA8_func_800CB560;
extern s32 D_8020AAA4_func_800CB560;
extern s32 D_8020AAE8_func_800CB560[][5];
extern s32 D_8020AB50_func_800CB560[][5];
struct S_func_800CB560 { s32 unk0; s32 unk4; };
extern struct S_func_800CB560 D_8020C068_func_800CB560;
s32 func_800CB560(s32 arg0) {
    s32 temp;
    temp = 0;
    if (arg0 == 0) {
        D_8020AAE8_func_800CB560[D_8020AADC_func_800CB560][D_8020AAE0_func_800CB560] = 1;
        D_8020AB50_func_800CB560[D_8020AAE0_func_800CB560][D_8020AADC_func_800CB560] = 0;
        D_8020AAE0_func_800CB560++;
        if (D_8020AAE0_func_800CB560 == D_8020AAA8_func_800CB560) {
            D_8020AAA8_func_800CB560 += 0x80;
            temp = 1;
        }
        D_8020C068_func_800CB560.unk0++;
    } else {
    D_8020AB50_func_800CB560[D_8020AAE0_func_800CB560][D_8020AADC_func_800CB560] = 1;
    D_8020AAE8_func_800CB560[D_8020AADC_func_800CB560][D_8020AAE0_func_800CB560] = 0;
    D_8020AADC_func_800CB560++;
    if (D_8020AADC_func_800CB560 == D_8020AAA4_func_800CB560) {
        D_8020AAA4_func_800CB560 += 0x80;
        temp = 1;
    }
    D_8020C068_func_800CB560.unk4++;
    }
    return temp;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CB6A0.s")

extern int D_8020ACC0_func_800CB8C0;
void func_800CB8C0(void) { D_8020ACC0_func_800CB8C0 = 1; }

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CB8D0.s")









typedef struct { u16 f[9]; } A_func_800CBB80;
typedef struct { u16 f[7]; } B_func_800CBB80;
typedef struct { char pad[0x424E]; A_func_800CBB80 a[2][100]; B_func_800CBB80 b[2][100]; u8 c[2][11][15]; } S_func_800CBB80;
extern S_func_800CBB80 D_8020FE80_func_800CBB80;
extern s32 D_8035EAE4_func_800CBB80;
extern u16 D_8012E534_func_800CBB80[];
extern u16 D_8012E540_func_800CBB80[];
extern u16 D_8012E5E4_func_800CBB80[];
extern u16 D_8012E65A_func_800CBB80;
void func_8009B2A4_func_800CBB80(s32, s32);
void func_800BE0F4_func_800CBB80(s32);
void func_800A1CF4_func_800CBB80(void *);
void func_800CBB80(void) {
    s32 i;
    s32 j;
    s32 k;
    u16 *src;
    u16 val;
    D_8035EAE4_func_800CBB80 = 0;
    func_8009B2A4_func_800CBB80(1, 0x63);
    for (i = 0; i < 2; i++) {
    if (&D_8012E534_func_800CBB80) {}
        for (j = 0; j < 100; j++) {
            D_8020FE80_func_800CBB80.a[i][j].f[0] = 0xFF;
            D_8020FE80_func_800CBB80.a[i][j].f[1] = 0;
            D_8020FE80_func_800CBB80.a[i][j].f[8] = 0;
        }
        j = 0;
        do {
            val = D_8012E540_func_800CBB80[j];
            D_8020FE80_func_800CBB80.a[i][j].f[0] = val;
            D_8035EAE4_func_800CBB80 = val;
            func_800BE0F4_func_800CBB80(val);
            for (k = 0; k < 6; k++) {
                D_8020FE80_func_800CBB80.a[i][j].f[k + 2] = D_8012E534_func_800CBB80[k];
            }
            j++;
        } while (D_8012E5E4_func_800CBB80 != &D_8012E540_func_800CBB80[j]);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 100; j++) {
            D_8020FE80_func_800CBB80.b[i][j].f[0] = 0xFF;
        }
        j = 0;
        do {
            val = D_8012E5E4_func_800CBB80[j];
            D_8020FE80_func_800CBB80.b[i][j].f[0] = val;
            D_8035EAE4_func_800CBB80 = val;
            func_800BE0F4_func_800CBB80(val);
            for (k = 0; k < 6; k++) {
                D_8020FE80_func_800CBB80.b[i][j].f[k + 1] = D_8012E534_func_800CBB80[k];
            }
            j++;
        } while (&D_8012E65A_func_800CBB80 != &D_8012E5E4_func_800CBB80[j]);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            for (k = 0; k < 15; k++) {
                D_8020FE80_func_800CBB80.c[i][j][k] = 0xFF;
            }
        }
        for (j = 0; j < 11; j++) {
            D_8020FE80_func_800CBB80.c[i][j][0] = 0xC1;
        }
    }
    func_800BE0F4_func_800CBB80(0xC1);
    func_800A1CF4_func_800CBB80(&D_8020FE80_func_800CBB80);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CBE50.s")





typedef struct { u16 f[9]; } A_func_800CC0C0;
typedef struct { u16 f[7]; } B_func_800CC0C0;
typedef struct { char pad[0x11EC]; u16 unk11EC; u16 unk11EE; char pad2[0x424E - 0x11F0]; A_func_800CC0C0 a[2][100]; B_func_800CC0C0 b[2][100]; u8 c[2][11][15]; s32 d[2][7]; } S_func_800CC0C0;
extern S_func_800CC0C0 D_8020FE80_func_800CC0C0;
extern u16 D_8012E528_func_800CC0C0[];
void func_800A1CF4_func_800CC0C0(void *);
void func_800CC0C0(void) {
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 100; j++) {
            D_8020FE80_func_800CC0C0.a[i][j].f[0] = j;
            D_8020FE80_func_800CC0C0.a[i][j].f[1] = 0;
            D_8020FE80_func_800CC0C0.a[i][j].f[8] = 0;
            for (k = 0; k < 6; k++) {
                D_8020FE80_func_800CC0C0.a[i][j].f[k + 2] = D_8012E528_func_800CC0C0[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 85; j++) {
            D_8020FE80_func_800CC0C0.b[i][j].f[0] = j + 100;
            for (k = 0; k < 6; k++) {
                D_8020FE80_func_800CC0C0.b[i][j].f[k + 1] = D_8012E528_func_800CC0C0[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 7; j++) {
            D_8020FE80_func_800CC0C0.d[i][j] = -1;
        }
    }
    func_800A1CF4_func_800CC0C0(&D_8020FE80_func_800CC0C0);
}









typedef struct { u16 f[9]; } A_func_800CC26C;
typedef struct { u16 f[7]; } B_func_800CC26C;
typedef struct { char pad[0x11EC]; u16 unk11EC; u16 unk11EE; char pad2[0x424E - 0x11F0]; A_func_800CC26C a[2][100]; B_func_800CC26C b[2][100]; u8 c[2][11][15]; s32 d[2][7]; } S_func_800CC26C;
extern S_func_800CC26C D_8020FE80_func_800CC26C;
extern u16 D_8012E528_func_800CC26C[];
void func_800A1CF4_func_800CC26C(void *);
void func_800CC26C(void) {
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 100; j++) {
            D_8020FE80_func_800CC26C.a[i][j].f[0] = j;
            D_8020FE80_func_800CC26C.a[i][j].f[1] = 0;
            D_8020FE80_func_800CC26C.a[i][j].f[8] = 0;
            for (k = 0; k < 6; k++) {
                D_8020FE80_func_800CC26C.a[i][j].f[k + 2] = D_8012E528_func_800CC26C[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 85; j++) {
            D_8020FE80_func_800CC26C.b[i][j].f[0] = j + 100;
            for (k = 0; k < 6; k++) {
                D_8020FE80_func_800CC26C.b[i][j].f[k + 1] = D_8012E528_func_800CC26C[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            for (k = 0; k < 15; k++) {
                D_8020FE80_func_800CC26C.c[i][j][k] = 0xB9 + k;
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 7; j++) {
            D_8020FE80_func_800CC26C.d[i][j] = -1;
        }
    }
    D_8020FE80_func_800CC26C.unk11EC = D_8020FE80_func_800CC26C.unk11EE = 0x270F;
    func_800A1CF4_func_800CC26C(&D_8020FE80_func_800CC26C);
}
void func_800CC26C_stub(void) {}
