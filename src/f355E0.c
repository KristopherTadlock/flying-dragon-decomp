#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameWaitFrames_func_800CB1E0();
void func_80098A80_func_800CB1E0();
void func_80099650_func_800CB1E0(s32);
s32 func_8009B2A4_func_800CB1E0();
void func_800A1CF4_func_800CB1E0();
void func_800AE02C_func_800CB1E0();
void func_800AE9E4_func_800CB1E0(void);
s32 func_800CB2D8_func_800CB1E0();
s32 func_8009B2A4_func_800CBB80();
void func_800A1CF4_func_800CBB80();
void func_800BE0F4_func_800CBB80(s32);
void func_800A1CF4_func_800CC0C0();
void func_800A1CF4_func_800CC26C();

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CA9E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CABCC.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800CAD3C(void) {
    s32 a = D_8020A810;
    s32 x = D_8020A81C[a * 2];
    if (D_8020A878 != 0 && x == 0) D_80122478 = 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CAD78.s")

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CB1D8(void) {}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */









void func_800CB1E0(void) {
    D_8020AAA0 = D_8020FE80.unkF8;
    while (1) {
        D_8020ABB8 = 1;
        func_8009B2A4_func_800CB1E0(1, 0x28);
        if (D_8020ABB4 != 0) {
            break;
        }
        D_8020FE80.unkF8 = 1;
        func_800A1CF4_func_800CB1E0(&D_8020FE80);
        func_800CB2D8_func_800CB1E0();
        func_8009B2A4_func_800CB1E0(1, 0x29);
        if (D_8020ABB4 == 0) {
            break;
        }
    }
    D_802082A4 = D_802082BC = 0;
    func_800AE02C_func_800CB1E0();
    func_80099650_func_800CB1E0(0xC);
    (*((s16*)&D_80122450)) = 0;
    func_800AE9E4_func_800CB1E0();
    func_80098A80_func_800CB1E0(0, 0);
    gameWaitFrames_func_800CB1E0(0);
    D_8020FE80.unkF8 = D_8020AAA0;
    func_800A1CF4_func_800CB1E0(&D_8020FE80);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CB2D8.s")

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

s32 func_800CB560(s32 arg0) {
    s32 temp;
    temp = 0;
    if (arg0 == 0) {
        D_8020AAE8[D_8020AADC][D_8020AAE0] = 1;
        D_8020AB50[D_8020AAE0][D_8020AADC] = 0;
        D_8020AAE0++;
        if (D_8020AAE0 == D_8020AAA8) {
            D_8020AAA8 += 0x80;
            temp = 1;
        }
        D_8020C068.unk0++;
    } else {
    D_8020AB50[D_8020AAE0][D_8020AADC] = 1;
    D_8020AAE8[D_8020AADC][D_8020AAE0] = 0;
    D_8020AADC++;
    if (D_8020AADC == D_8020AAA4) {
        D_8020AAA4 += 0x80;
        temp = 1;
    }
    D_8020C068.unk4++;
    }
    return temp;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CB6A0.s")

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CB8C0(void) { D_8020ACC0 = 1; }

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CB8D0.s")

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void func_800CBB80(void) {
    s32 i;
    s32 j;
    s32 k;
    u16 *src;
    u16 val;
    D_8035EAE4 = 0;
    func_8009B2A4_func_800CBB80(1, 0x63);
    for (i = 0; i < 2; i++) {
    if (&D_8012E534) {}
        for (j = 0; j < 100; j++) {
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[0] = 0xFF;
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[1] = 0;
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[8] = 0;
        }
        j = 0;
        do {
            val = D_8012E540[j];
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[0] = val;
            D_8035EAE4 = val;
            func_800BE0F4_func_800CBB80(val);
            for (k = 0; k < 6; k++) {
                ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[k + 2] = D_8012E534[k];
            }
            j++;
        } while (D_8012E5E4 != &D_8012E540[j]);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 100; j++) {
            ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[0] = 0xFF;
        }
        j = 0;
        do {
            val = D_8012E5E4[j];
            ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[0] = val;
            D_8035EAE4 = val;
            func_800BE0F4_func_800CBB80(val);
            for (k = 0; k < 6; k++) {
                ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[k + 1] = D_8012E534[k];
            }
            j++;
        } while (&D_8012E65A != &D_8012E5E4[j]);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            for (k = 0; k < 15; k++) {
                ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[i][j][k] = 0xFF;
            }
        }
        for (j = 0; j < 11; j++) {
            ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[i][j][0] = 0xC1;
        }
    }
    func_800BE0F4_func_800CBB80(0xC1);
    func_800A1CF4_func_800CBB80(((char*)&D_8020FE80));
}

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CBE50.s")

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800CC0C0(void) {
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 100; j++) {
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[0] = j;
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[1] = 0;
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[8] = 0;
            for (k = 0; k < 6; k++) {
                ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[k + 2] = D_8012E528[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 85; j++) {
            ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[0] = j + 100;
            for (k = 0; k < 6; k++) {
                ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[k + 1] = D_8012E528[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 7; j++) {
            ((s32 (*)[7])((char*)(&D_8020FE80)+0x5C98))[i][j] = -1;
        }
    }
    func_800A1CF4_func_800CC0C0(&D_8020FE80);
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800CC26C(void) {
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 100; j++) {
            ((u16 (*)[100][9])((char*)(&D_8020FE80)+0x424E))[i][j][0] = j;
            ((u16 (*)[100][9])((char*)(&D_8020FE80)+0x424E))[i][j][1] = 0;
            ((u16 (*)[100][9])((char*)(&D_8020FE80)+0x424E))[i][j][8] = 0;
            for (k = 0; k < 6; k++) {
                ((u16 (*)[100][9])((char*)(&D_8020FE80)+0x424E))[i][j][k + 2] = D_8012E528[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 85; j++) {
            ((u16 (*)[100][7])((char*)(&D_8020FE80)+0x505E))[i][j][0] = j + 100;
            for (k = 0; k < 6; k++) {
                ((u16 (*)[100][7])((char*)(&D_8020FE80)+0x505E))[i][j][k + 1] = D_8012E528[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            for (k = 0; k < 15; k++) {
                ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[i][j][k] = 0xB9 + k;
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 7; j++) {
            ((s32 (*)[7])((char*)(&D_8020FE80)+0x5C98))[i][j] = -1;
        }
    }
    (*((u16*)((char*)(&D_8020FE80)+0x11EC))) = (*((u16*)((char*)(&D_8020FE80)+0x11EE))) = 0x270F;
    func_800A1CF4_func_800CC26C(&D_8020FE80);
}
void func_800CC26C_stub(void) {}
