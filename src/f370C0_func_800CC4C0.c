#include "common.h"

typedef struct { char pad[0x15C]; s32 unk15C; s32 unk160; s32 unk164; } SFE80_func_800CC4C0;
extern SFE80_func_800CC4C0 D_8020FE80_func_800CC4C0;
extern s32 D_8020ACD0_func_800CC4C0;
extern s32 D_8020ACD4_func_800CC4C0;
extern s32 D_8020ACD8_func_800CC4C0;
extern s32 D_8020ACDC_func_800CC4C0;
extern s32 D_8020ACE0_func_800CC4C0;
extern s32 D_8020ACE4_func_800CC4C0;
extern s32 D_8020ACE8_func_800CC4C0;
extern s32 D_8020A71C_func_800CC4C0;
extern s32 D_8020A720_func_800CC4C0;
extern s32 D_8020C288_func_800CC4C0;
extern void *D_8012E670_func_800CC4C0[];
void func_800ABA5C_func_800CC4C0(void);
void func_80096450_func_800CC4C0(s32);
void func_8009B2A4_func_800CC4C0(s32, s32);
void func_800C501C_func_800CC4C0(void *, s32, s32, void *, s32, s32);
void func_800A56E4_func_800CC4C0(void *, s32, s32, void *, s32, s32, void *, s32, s32, s32);
void func_800A6424_func_800CC4C0(void *, s32, s32, s32, void *, void *, s32, s32);
void func_800A6220_func_800CC4C0(void *, s32, s32, void *, void *);
void func_800A1CF4_func_800CC4C0(void *);
void func_800CCBFC_func_800CC4C0(void);
void func_800CC97C(void);
void func_800CC9E0(void);
void func_800CCA1C(void);
void func_800CCA80(void);
void func_800CCABC(void);
void func_800CCB20(void);
void func_800CCB5C(void);
void func_800CCBC0(void);

void func_800CC4C0(void) {
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    D_8020ACD0_func_800CC4C0 = D_8020ACD4_func_800CC4C0 = 4;
    D_8020ACDC_func_800CC4C0 = D_8020ACE8_func_800CC4C0 = 0;
    D_8020ACE0_func_800CC4C0 = 0;
    D_8020ACE4_func_800CC4C0 = 0x80;
    D_8020ACD8_func_800CC4C0 = 0xB;
    func_800ABA5C_func_800CC4C0();
    func_80096450_func_800CC4C0(0);
    while (1) {
        func_8009B2A4_func_800CC4C0(1, 0x47);
        if (D_8020ACE8_func_800CC4C0 != 0x80) {
            break;
        }
        switch (D_8020ACDC_func_800CC4C0) {
        case 0:
            D_8020A71C_func_800CC4C0 = D_8020A720_func_800CC4C0 = 0;
            func_800C501C_func_800CC4C0(D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 0, D_8012E670_func_800CC4C0[D_8020ACD4_func_800CC4C0], 1, 0);
            break;
        case 1:
            func_800C501C_func_800CC4C0(D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 0, D_8012E670_func_800CC4C0[D_8020ACD4_func_800CC4C0], 1, -1);
            break;
        case 2:
            func_800C501C_func_800CC4C0(D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 0, D_8012E670_func_800CC4C0[D_8020ACD4_func_800CC4C0], 2, -1);
            break;
        case 3:
            D_8020A71C_func_800CC4C0 = 1;
            func_800C501C_func_800CC4C0(D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 0, D_8012E670_func_800CC4C0[D_8020ACD4_func_800CC4C0], 1, 0);
            break;
        case 4:
            D_8020A720_func_800CC4C0 = 1;
            func_800C501C_func_800CC4C0(D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 0, D_8012E670_func_800CC4C0[D_8020ACD4_func_800CC4C0], 1, 0);
            break;
        case 5:
            func_800A56E4_func_800CC4C0(D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 0, D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 1, 0, D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 5, 1);
            break;
        case 6:
            func_800A56E4_func_800CC4C0(D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 1, 0, D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 0, D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 5, 2);
            break;
        case 7:
            func_800A56E4_func_800CC4C0(D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 5, D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 1, 0, D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 0, 3);
            break;
        case 8:
            func_800A6424_func_800CC4C0(D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 0, 0, func_800CC97C, func_800CC9E0, 0, 0);
            break;
        case 9:
            func_800A6424_func_800CC4C0(D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 5, 0, func_800CCA1C, func_800CCA80, 0, 0);
            break;
        case 10:
            func_800A6220_func_800CC4C0(D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 0, func_800CCABC, func_800CCB20);
            break;
        case 11:
            func_800A6220_func_800CC4C0(D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0], 0, 0, func_800CCB5C, func_800CCBC0);
            break;
        case 12:
            var_s3 = D_8020FE80_func_800CC4C0.unk15C;
            var_s4 = D_8020FE80_func_800CC4C0.unk160;
            var_s5 = D_8020FE80_func_800CC4C0.unk164;
            D_8020FE80_func_800CC4C0.unk15C = (s32)D_8012E670_func_800CC4C0[D_8020ACD0_func_800CC4C0];
            D_8020FE80_func_800CC4C0.unk160 = D_8020FE80_func_800CC4C0.unk164 = 0;
            D_8020C288_func_800CC4C0 = 0;
            func_800A1CF4_func_800CC4C0(&D_8020FE80_func_800CC4C0);
            func_800CCBFC_func_800CC4C0();
            D_8020FE80_func_800CC4C0.unk15C = var_s3;
            D_8020FE80_func_800CC4C0.unk160 = var_s4;
            D_8020FE80_func_800CC4C0.unk164 = var_s5;
            func_800A1CF4_func_800CC4C0(&D_8020FE80_func_800CC4C0);
            break;
        }
        D_8020ACE8_func_800CC4C0 = 0;
    }
}
