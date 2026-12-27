#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_DF264/func_8034B464.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_DF264/func_8034B670.s")










extern s32 D_80209170_func_8034B99C;
extern void func_800AB910_func_8034B99C(s32);
extern void func_80096450_func_8034B99C(s32);
extern void func_800AB9B4_func_8034B99C(void);
void func_8034B99C(void) {
    if ((D_80209170_func_8034B99C >= 0xB9) && (D_80209170_func_8034B99C < 0xBD)) {
        func_800AB910_func_8034B99C(0x2F);
    } else {
        func_800AB910_func_8034B99C(0x33);
    }
    func_80096450_func_8034B99C(1);
    func_800AB9B4_func_8034B99C();
}









typedef struct { char unk0[4]; u8 unk4; char unk5[0x17]; } Local_func_8034B9F8;
typedef struct { char pad[0x5FC]; s16 f5FC; s16 f5FE; } Big_func_8034B9F8;
extern s32 D_80209170_func_8034B9F8;
extern char D_80208290_func_8034B9F8[];
extern Big_func_8034B9F8 D_8035E158_func_8034B9F8;
extern s32 D_8035ACE4_func_8034B9F8;
extern s32 D_8035ACCC_func_8034B9F8;
extern s32 D_8035ACB4_func_8034B9F8;
extern s32 D_8035ACAC_func_8034B9F8;
extern void func_800AE02C_func_8034B9F8(void);
extern void func_800CB6A0_func_8034B9F8(s32, Local_func_8034B9F8 *);
extern void func_800AB910_func_8034B9F8(s32);
extern void func_80096450_func_8034B9F8(s32);
extern void func_800AB9B4_func_8034B9F8(void);
extern void func_800C2270_func_8034B9F8(char *, s32, s32, s32, s32);
extern void func_8033B734_func_8034B9F8(s32);
extern void func_8033D21C_func_8034B9F8(s32, s32, s32, s32, s32);
extern void func_8033B754_func_8034B9F8(s32);
void func_8034B9F8(void) {
    Local_func_8034B9F8 local;
    s32 i;
    func_800AE02C_func_8034B9F8();
    if (D_80209170_func_8034B9F8 != 0xFF) {
        func_800CB6A0_func_8034B9F8(D_80209170_func_8034B9F8, &local);
        if (D_80209170_func_8034B9F8 < 0xB9 || D_80209170_func_8034B9F8 >= 0xBD) {
            switch (local.unk4) {
            case 0:
            case 1:
                func_800AB910_func_8034B9F8(0x26);
                break;
            case 2:
                func_800AB910_func_8034B9F8(0x27);
                break;
            case 3:
                func_800AB910_func_8034B9F8(0x28);
                break;
            default:
                func_800AB910_func_8034B9F8(0x29);
                break;
            }
            func_80096450_func_8034B9F8(1);
            func_800AB9B4_func_8034B9F8();
        }
        func_800C2270_func_8034B9F8(D_80208290_func_8034B9F8, 4, 0x14, 0xC0A7, 0xB);
        for (i = 0; i < 0x40; i++) {
            func_8033B734_func_8034B9F8(i);
        }
        func_8033D21C_func_8034B9F8(D_80209170_func_8034B9F8, 0x80, 0x50, 0x3F, 1);
        D_8035E158_func_8034B9F8.f5FC = 0x400;
        D_8035E158_func_8034B9F8.f5FE = 0x400;
        func_8033B754_func_8034B9F8(0);
    }
    D_8035ACAC_func_8034B9F8 = D_8035ACB4_func_8034B9F8 = D_8035ACCC_func_8034B9F8 = D_8035ACE4_func_8034B9F8 = 0;
}

       
extern s32 D_80208290_func_8034BB70;
extern s32 D_80209170_func_8034BB70;
extern s32 D_80209174_func_8034BB70;
extern s32 D_8020C2C8_func_8034BB70;
extern s32 D_8035ACA4_func_8034BB70;
extern s32 D_8035ACAC_func_8034BB70;
extern s32 D_8035ACCC_func_8034BB70;
extern s32 D_8035ACE4_func_8034BB70;
extern s32 func_800AB910_func_8034BB70(s32);
extern s32 func_800AB9B4_func_8034BB70(void);
extern s32 func_800AC384_func_8034BB70(u32);
extern void func_800C2270_func_8034BB70(s32 *, s32, s32, s32, s32);
extern s32 func_800C2300_func_8034BB70(s32 *, s32, s32, s32, s32, s32);
extern void func_8033B754_func_8034BB70(s32);
extern s32 func_8034BED0_func_8034BB70(void);
s32 func_8034BB70(void) {
    s32 result;
    switch (D_8035ACAC_func_8034BB70) {
    case 0:
        if (++D_8035ACE4_func_8034BB70 == 0x30) {
            D_8035ACAC_func_8034BB70++;
        }
        result = 0;
        break;
    case 1:
        if (D_80209170_func_8034BB70 != 0xFF) {
            result = func_800C2300_func_8034BB70(&D_80208290_func_8034BB70, 4, 0x14, 2, 0xB, 0);
        } else {
            result = 1;
        }
        if (result != 0) {
            if (D_80209174_func_8034BB70 != 0) {
                D_8020C2C8_func_8034BB70 = 0;
                func_800AC384_func_8034BB70(0xB8);
                D_8020C2C8_func_8034BB70 = 1;
                func_800C2270_func_8034BB70(&D_80208290_func_8034BB70, 4, 0x14, 0xC0A8, 0xB);
                D_8035ACAC_func_8034BB70 = 2;
            } else {
                D_8035ACAC_func_8034BB70 = 3;
            }
            result = 0;
        }
        break;
    case 2:
        result = func_800C2300_func_8034BB70(&D_80208290_func_8034BB70, 4, 0x14, 2, 0xB, 0);
        break;
    case 3:
        result = 1;
        break;
    }
    if (D_80209170_func_8034BB70 != 0xFF) {
        func_8034BED0_func_8034BB70();
        func_8033B754_func_8034BB70(0);
    }
    if (D_8035ACCC_func_8034BB70 != 0xFF) {
        D_8035ACCC_func_8034BB70++;
        if (D_8035ACA4_func_8034BB70 == 0) {
            if (D_8035ACCC_func_8034BB70 == 0x8C) {
                func_800AB910_func_8034BB70(0x36);
            }
            if (D_8035ACCC_func_8034BB70 == 0x96) {
                func_800AB9B4_func_8034BB70();
                D_8035ACCC_func_8034BB70 = 0xFF;
            }
        } else {
            if (D_8035ACCC_func_8034BB70 == 0xFA) {
                func_800AB910_func_8034BB70(0x36);
            }
            if (D_8035ACCC_func_8034BB70 == 0xFE) {
                func_800AB9B4_func_8034BB70();
                D_8035ACCC_func_8034BB70 = 0xFF;
            }
        }
    }
    return result;
}

       

extern void func_8033B734_func_8034BDDC(s32);
extern void func_8033D21C_func_8034BDDC(s32, s32, s32, s32, s32);
extern void func_8033B754_func_8034BDDC(s32);
extern s32 D_80209170_func_8034BDDC;
struct S_func_8034BDDC { char pad[0x5FC]; s16 h5fc; s16 h5fe; };
extern struct S_func_8034BDDC D_8035E158_func_8034BDDC;
void func_8034BDDC(void) {
    s32 i;
    for (i = 0; i < 64; i++) {
        func_8033B734_func_8034BDDC(i);
    }
    if (D_80209170_func_8034BDDC != 0xFF) {
        func_8033D21C_func_8034BDDC(D_80209170_func_8034BDDC, 0x80, 0x50, 0x3F, 0);
        D_8035E158_func_8034BDDC.h5fc = 4;
        D_8035E158_func_8034BDDC.h5fe = 4;
        func_8033B754_func_8034BDDC(0);
    }
}










typedef struct { s32 unk0; char pad[0x10]; s16 unk14; s16 unk16; } Item_func_8034BE5C;
extern Item_func_8034BE5C D_8035E158_func_8034BE5C[];
extern s32 D_80209170_func_8034BE5C;
extern void func_8033B734_func_8034BE5C(s32);
extern void func_8033E048_func_8034BE5C(s32, s32, s32, s32);
extern void func_8033B754_func_8034BE5C(s32);
void func_8034BE5C(void) {
    s32 i;
    for (i = 0; i < 0x40; i++) { func_8033B734_func_8034BE5C(i); }
    func_8033E048_func_8034BE5C(D_80209170_func_8034BE5C, 0x80, 0x50, 0x3F);
    D_8035E158_func_8034BE5C[0x3F].unk14 = 0x400;
    D_8035E158_func_8034BE5C[0x3F].unk16 = 0x400;
    func_8033B754_func_8034BE5C(0);
}


extern s32 D_80209170_func_8034BED0;
extern s16 D_8035E158_func_8034BED0[];
void func_8033B754_func_8034BED0(s32);
s32 func_8034BED0(void) {
    if (D_80209170_func_8034BED0 != 0xFF) {
        if (D_8035E158_func_8034BED0[0x2FE] != 0x400 || D_8035E158_func_8034BED0[0x2FF] != 0x400) {
            D_8035E158_func_8034BED0[0x2FE] += 0x18;
            if (D_8035E158_func_8034BED0[0x2FE] >= 0x400) {
                D_8035E158_func_8034BED0[0x2FE] = 0x400;
            }
            D_8035E158_func_8034BED0[0x2FF] += 0x18;
            if (D_8035E158_func_8034BED0[0x2FF] >= 0x400) {
                D_8035E158_func_8034BED0[0x2FF] = 0x400;
            }
        }
        func_8033B754_func_8034BED0(0);
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_DF264/func_8034BF60.s")









extern s16 D_80123138_func_8034C1E4;
extern s32 D_80209170_func_8034C1E4[];
extern s32 D_802092F8_func_8034C1E4;
extern s32 D_802092FC_func_8034C1E4;
extern s32 D_8020FE80_func_8034C1E4[];
extern s32 D_8035ACF4_func_8034C1E4;
void func_80096450_func_8034C1E4(s32);
void func_80098E70_func_8034C1E4(s32);
void func_800A59BC_func_8034C1E4(s32, s32, s32, s32, s32, void *, void *, s32, s32);
void func_800AB910_func_8034C1E4(s32);
void func_800AB9B4_func_8034C1E4(void);
void func_8034C328_func_8034C1E4(void);
void func_8034C404(void);
void func_8034C6EC_func_8034C1E4(void);
void func_8034C894_func_8034C1E4(void);
void func_8034CDCC_func_8034C1E4(void);
void func_8034C1E4(s32 arg0, s32 arg1, s32 arg2) {
    s32 x;
    s32 y;
    s32 z;
    if (arg2 == 0) {
        x = D_8020FE80_func_8034C1E4[87];
        y = D_8020FE80_func_8034C1E4[88];
        z = D_8020FE80_func_8034C1E4[89];
    } else {
        x = D_8020FE80_func_8034C1E4[90];
        y = D_8020FE80_func_8034C1E4[91];
        z = D_8020FE80_func_8034C1E4[92];
    }
    func_800AB910_func_8034C1E4(0x2E);
    func_80096450_func_8034C1E4(1);
    func_800AB9B4_func_8034C1E4();
    D_802092F8_func_8034C1E4 = D_80209170_func_8034C1E4[0] = arg0;
    D_802092FC_func_8034C1E4 = arg1;
    func_800A59BC_func_8034C1E4(2, 0, x, y, z, func_8034C328_func_8034C1E4, func_8034C404, 0, 0);
    func_80098E70_func_8034C1E4(1);
    func_8034CDCC_func_8034C1E4();
    D_80123138_func_8034C1E4 = 0xFF;
    func_800A59BC_func_8034C1E4(3, D_8035ACF4_func_8034C1E4 ^ 1, x, y, z, func_8034C6EC_func_8034C1E4, func_8034C894_func_8034C1E4, 0, 0);
}




extern s32 D_80209170_func_8034C328;
extern u16 D_8035E158_func_8034C328[];
extern char D_80208290_func_8034C328[];
extern s32 D_8035ACDC_func_8034C328;
extern s32 D_8035ACD4_func_8034C328;
extern s32 D_8035ACC4_func_8034C328;
extern s32 D_8035ACB4_func_8034C328;
extern s32 D_8035ACAC_func_8034C328;
extern void func_8033B734_func_8034C328(s32);
extern void func_8033E048_func_8034C328(s32, s32, s32, s32);
extern void func_8033B754_func_8034C328(s32);
extern void func_800C2270_func_8034C328(char *, s32, s32, s32, s32);
void func_8034C328(void)
{
    s32 i;
    if (D_80209170_func_8034C328 != 0xFF) {
        for (i = 0; i < 0x40; i++) {
            func_8033B734_func_8034C328(i);
        }
        func_8033E048_func_8034C328(D_80209170_func_8034C328, 0x80, 0x50, 0x3F);
        D_8035E158_func_8034C328[0x2FE] = 0x400;
        D_8035E158_func_8034C328[0x2FF] = 0x400;
        func_8033B754_func_8034C328(0);
        func_800C2270_func_8034C328(D_80208290_func_8034C328, 4, 0x14, 0xC164, 11);
    }
    D_8035ACAC_func_8034C328 = D_8035ACB4_func_8034C328 = D_8035ACC4_func_8034C328 = D_8035ACD4_func_8034C328 = D_8035ACDC_func_8034C328 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_DF264/func_8034C404.s")









typedef struct { char unk0[4]; u8 unk4; char unk5[0x13]; } Local_func_8034C6EC;
typedef struct { char pad[0x5FC]; s16 f5FC; s16 f5FE; } Big_func_8034C6EC;
extern s32 D_8035ACF4_func_8034C6EC;
extern s32 D_802092FC_func_8034C6EC;
extern s32 D_80209170_func_8034C6EC;
extern char D_80208290_func_8034C6EC[];
extern Big_func_8034C6EC D_8035E158_func_8034C6EC;
extern s32 D_8020C2C8_func_8034C6EC;
extern s32 D_8035ACF0_func_8034C6EC;
extern s32 D_8035ACB4_func_8034C6EC;
extern s32 D_8035ACAC_func_8034C6EC;
extern void func_800CB6A0_func_8034C6EC(s32, Local_func_8034C6EC *);
extern void func_800AB910_func_8034C6EC(s32);
extern void func_80096450_func_8034C6EC(s32);
extern void func_800AB9B4_func_8034C6EC(void);
extern void func_800C2270_func_8034C6EC(char *, s32, s32, s32, s32);
extern void func_8033E048_func_8034C6EC(s32, s32, s32, s32);
extern void func_800AC384_func_8034C6EC(s32);
extern void func_8033B754_func_8034C6EC(s32);
void func_8034C6EC(void) {
    Local_func_8034C6EC local;
    if (D_8035ACF4_func_8034C6EC == 0) {
        func_800CB6A0_func_8034C6EC(D_802092FC_func_8034C6EC, &local);
        switch (local.unk4) {
        case 0:
        case 1:
            func_800AB910_func_8034C6EC(0x26);
            break;
        case 2:
            func_800AB910_func_8034C6EC(0x27);
            break;
        case 3:
            func_800AB910_func_8034C6EC(0x28);
            break;
        default:
            func_800AB910_func_8034C6EC(0x29);
            break;
        }
        func_80096450_func_8034C6EC(1);
        func_800AB9B4_func_8034C6EC();
        func_800C2270_func_8034C6EC(D_80208290_func_8034C6EC, 4, 0x14, 0xC13C, 0xB);
        func_8033E048_func_8034C6EC(D_802092FC_func_8034C6EC, 0x80, 0x50, 0x3F);
        D_8035E158_func_8034C6EC.f5FC = 0x400;
        D_8035E158_func_8034C6EC.f5FE = 0x400;
    } else {
        func_800C2270_func_8034C6EC(D_80208290_func_8034C6EC, 4, 0x14, 0xC13D, 0xB);
        func_8033E048_func_8034C6EC(D_80209170_func_8034C6EC, 0x80, 0x50, 0x3F);
        D_8035E158_func_8034C6EC.f5FC = 0x400;
        D_8035E158_func_8034C6EC.f5FE = 0x400;
    }
    D_8020C2C8_func_8034C6EC = 0;
    if (D_8035ACF4_func_8034C6EC == 0) {
        func_800AC384_func_8034C6EC(0x8E);
    } else {
        func_800AC384_func_8034C6EC(0xC9);
    }
    D_8020C2C8_func_8034C6EC = 1;
    func_8033B754_func_8034C6EC(0);
    D_8035ACAC_func_8034C6EC = D_8035ACB4_func_8034C6EC = D_8035ACF0_func_8034C6EC = 0;
}


extern s32 D_8035ACAC_func_8034C894;
extern s32 D_8035ACB4_func_8034C894;
extern s32 D_80208290_func_8034C894;
extern s16 D_8016B430_func_8034C894;
extern s32 D_8035ACF4_func_8034C894;
extern s32 D_802092FC_func_8034C894;
extern s32 D_80357658_func_8034C894[];
extern s32 D_8035770C_func_8034C894[];
extern s32 D_8035ACF0_func_8034C894;
s32 func_800C2300_func_8034C894(void *, s32, s32, s32, s32, s32);
void func_800C2270_func_8034C894(void *, s32, s32, s32, s32);
s32 func_800AB910_func_8034C894(s32);
s32 func_800AB9B4_func_8034C894(void);
void func_8033B754_func_8034C894(s32);
s32 func_8034C894(void) {
    s32 result;
    s32 *p;
    s32 found;
    switch (D_8035ACAC_func_8034C894) {
    case 0:
        D_8035ACB4_func_8034C894++;
        if (D_8035ACB4_func_8034C894 == 0x30) {
            D_8035ACAC_func_8034C894++;
        }
        result = 0;
        break;
    case 1:
        result = func_800C2300_func_8034C894(&D_80208290_func_8034C894, 4, 0x14, 2, 0xB, 0);
        D_8016B430_func_8034C894 = 2;
        if (D_8035ACF4_func_8034C894 == 0) {
            found = 0;
            if (result != 0) {
            {
                s32 i;
                for (i = 0; i < 45; i++) {
                    if (D_80357658_func_8034C894[i] == D_802092FC_func_8034C894) {
                        found = 1;
                        break;
                    }
                }
            }
            if (!found) {
                func_800C2270_func_8034C894(&D_80208290_func_8034C894, 4, 0x14, D_802092FC_func_8034C894 + 0xC000, 0xE);
                D_8035ACAC_func_8034C894++;
                result = 0;
            }
            }
        }
        break;
    case 2:
        result = func_800C2300_func_8034C894(&D_80208290_func_8034C894, 4, 0x14, 2, 0xE, 0);
        D_8016B430_func_8034C894 = 2;
        break;
    }
    if (D_8035ACF0_func_8034C894 != 0xFF) {
        D_8035ACF0_func_8034C894++;
        if (D_8035ACF0_func_8034C894 == 0x8C) {
            func_800AB910_func_8034C894(0x36);
        }
        if (D_8035ACF0_func_8034C894 == 0x96) {
            func_800AB9B4_func_8034C894();
            D_8035ACF0_func_8034C894 = 0xFF;
        }
    }
    func_8033B754_func_8034C894(0);
    return result;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_DF264/func_8034CA68.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_DF264/func_8034CDCC.s")

       
extern s32 D_802082BC_func_8034CEDC; extern s32 D_802082C0_func_8034CEDC; extern s32 D_802082A4_func_8034CEDC;
extern void func_80098E8C_func_8034CEDC(void); extern void func_800AE02C_func_8034CEDC(void);
extern void func_80098A80_func_8034CEDC(s32, s32); extern void func_80096450_func_8034CEDC(s32);
extern void func_8034CF94_func_8034CEDC(void); extern void func_8034D094_func_8034CEDC(void);
extern void func_800A59BC_func_8034CEDC(s32, s32, s32, s32, s32, void (*)(void), void (*)(void), s32, s32);
void func_8034CEDC(void) {
    func_80098E8C_func_8034CEDC(); D_802082A4_func_8034CEDC = D_802082BC_func_8034CEDC = 0; func_800AE02C_func_8034CEDC();
    func_80098A80_func_8034CEDC(0, 0); func_80096450_func_8034CEDC(0);
    func_800A59BC_func_8034CEDC(4, 0, 0, 0, 0, func_8034CF94_func_8034CEDC, func_8034D094_func_8034CEDC, 0, 0);
    func_80098E8C_func_8034CEDC(); D_802082A4_func_8034CEDC = D_802082C0_func_8034CEDC = 0; func_800AE02C_func_8034CEDC();
    func_80098A80_func_8034CEDC(0, 0); func_80096450_func_8034CEDC(0);
}



extern s32 D_80208290_func_8034CF94;
void func_800C1F70_func_8034CF94(s32 *, s32, s32, s32, s32, s32, s32);
void func_8034CF94(void) {
    func_800C1F70_func_8034CF94(&D_80208290_func_8034CF94, 11, 5, 0x819F, 0, 0, 0x9000);
    func_800C1F70_func_8034CF94(&D_80208290_func_8034CF94, 13, 5, 0x819B, 0, 0, 0x7000);
    func_800C1F70_func_8034CF94(&D_80208290_func_8034CF94, 25, 5, 0x819F, 0, 0, 0x9000);
    func_800C1F70_func_8034CF94(&D_80208290_func_8034CF94, 14, 8, 0x819C, 0, 0, 0x7000);
    func_800C1F70_func_8034CF94(&D_80208290_func_8034CF94, 18, 10, 0x819D, 0, 0, 0x7000);
    func_800C1F70_func_8034CF94(&D_80208290_func_8034CF94, 5, 14, 0x811D, 0, 0, 0x7000);
}


 extern s32 D_8020C038_func_8034D094; extern s32 D_8013F97C_func_8034D094; extern s32 D_8013F984_func_8034D094; void func_800AC384_func_8034D094(s32);
s32 func_8034D094(void){ s32 v1=0; s32 v0; if(D_8020C038_func_8034D094==0) v0=D_8013F97C_func_8034D094; else v0=D_8013F984_func_8034D094; if(v0&0x9000){func_800AC384_func_8034D094(0x1F); v1=1;} return v1; }









extern s32 D_8020C038_func_8034D0EC;
extern u8 D_8020FE80_func_8034D0EC[];
extern s32 D_8035782C_func_8034D0EC[];
extern void func_800A1CF4_func_8034D0EC(u8 *);
void func_8034D0EC(s32 arg0) {
    s32 mask;
    s32 idx;
    u8 *p;
    if (arg0 == 0) {
        mask = 1;
        idx = 0;
    } else {
        idx = arg0 / 32;
        mask = D_8035782C_func_8034D0EC[arg0 % 32];
    }
    p = D_8020FE80_func_8034D0EC + D_8020C038_func_8034D0EC * 28 + idx * 4;
    *(s32 *)(p + 0x5CD0) |= mask;
    func_800A1CF4_func_8034D0EC(D_8020FE80_func_8034D0EC);
}




typedef struct { u16 f; char pad[16]; } E1_func_8034D180;
typedef struct { E1_func_8034D180 e[100]; } P1_func_8034D180;
typedef struct { u16 e[100]; } P2_func_8034D180;
typedef struct { P2_func_8034D180 p[11]; } P3_func_8034D180;
typedef struct { u8 f0; char pad[3]; s32 f4; s32 f8; } Out_func_8034D180;
extern P1_func_8034D180 D_802140CE_func_8034D180[];
extern P3_func_8034D180 D_80212CDE_func_8034D180[];
extern u8 D_803577E8_func_8034D180[];
extern void func_800CB6A0_func_8034D180(s32, u8 *);
extern s32 func_80339D10_func_8034D180(s32);
void func_8034D180(s32 a0, s32 a1, s32 a2, Out_func_8034D180 *a3)
{
    s32 idx;
    u8 buf[24];
    if (a0 < 100) {
        a3->f0 = D_802140CE_func_8034D180[a1].e[a0].f;
        idx = a3->f0;
        func_800CB6A0_func_8034D180(idx, buf);
        a3->f4 = func_80339D10_func_8034D180(D_80212CDE_func_8034D180[a1].p[a2].e[idx]);
        a3->f8 = D_803577E8_func_8034D180[buf[4]] + a3->f4;
    } else {
        a3->f0 = 0xFF;
        a3->f4 = 0;
        a3->f8 = 0;
    }
}


extern u8 D_8020FE80_func_8034D280[];
struct Item_func_8034D280 { s32 pad[2]; s32 f8; };
void func_8034D180_func_8034D280(s32, s32, s32, struct Item_func_8034D280 *);
s32 func_8034D280(s32 a0, s32 a1, struct Item_func_8034D280 *a2) {
    s32 v;
    v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f8e];
    if (v >= 100) { v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f8e] = 0xFF; }
    func_8034D180_func_8034D280(v, a0, a1, a2);
    v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f8f];
    if (v >= 100) { v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f8f] = 0xFF; }
    func_8034D180_func_8034D280(v, a0, a1, a2 + 1);
    v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f90];
    if (v >= 100) { v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f90] = 0xFF; }
    func_8034D180_func_8034D280(v, a0, a1, a2 + 2);
    v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f91];
    if (v >= 100) { v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f91] = 0xFF; }
    func_8034D180_func_8034D280(v, a0, a1, a2 + 3);
    return a2->f8 + (a2 + 1)->f8 + (a2 + 2)->f8 + (a2 + 3)->f8;
}









s32 func_8034D3D8(s32 arg0) {
    switch (arg0) {
    case 0x50:
        arg0 = 6;
        break;
    case 0x51:
        arg0 = 5;
        break;
    case 0x52:
        arg0 = 4;
        break;
    default:
        arg0--;
        if (arg0 >= 3) {
            arg0 = 3;
        }
        break;
    }
    return arg0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_DF264/func_8034D42C.s")
