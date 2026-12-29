#include "types.h"
#include "structs.h"
#include "globals.h"


struct S_func_800EC620 { char pad[4]; s16 f; };
extern struct S_func_800EC620 *D_8020AD64_func_800EC620;
void func_800EC620(int a) { D_8020AD64_func_800EC620->f = a; }

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EC630.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800ED06C.s")

int func_800ED7B4(int a) { return a; }

extern char *D_8020AD64_func_800ED7BC;
int func_800ED7BC(int a0) {
    if (a0 >= 0x13 && a0 < 0x18) {
        switch (*(short *)(D_8020AD64_func_800ED7BC + 4)) {
        case 0x13:
            switch (a0) {
            case 0x14: a0 = 0x10E; break;
            case 0x15: a0 = 0x10F; break;
            case 0x16: break;
            case 0x17:
            case 0xAA: a0 = 0x111; break;
            default: break;
            }
            break;
        case 0x14:
            switch (a0) {
            case 0x13: a0 = 0x112; break;
            case 0x15: a0 = 0x113; break;
            case 0x16: break;
            case 0x17: a0 = 0xAA; break;
            default: break;
            }
            break;
        case 0x15:
            switch (a0) {
            case 0x13: a0 = 0x115; break;
            case 0x14: a0 = 0x116; break;
            case 0x16: break;
            case 0x17:
            case 0xAA: a0 = 0x118; break;
            default: break;
            }
            break;
        case 0x17:
        case 0xAB:
            switch (a0) {
            case 0x13: a0 = 0x11D; break;
            case 0x14: a0 = 0xAB; break;
            case 0x15: a0 = 0x11E; break;
            case 0x16: break;
            default: break;
            }
            break;
        default:
            break;
        }
    }
    if (a0 == 0xAA) {
        switch ((unsigned char)D_8020AD64_func_800ED7BC[0x4D]) {
        case 1: a0 = 0x111; break;
        case 3: a0 = 0x118; break;
        case 5: a0 = 0x11C; break;
        }
    }
    return a0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800ED978.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EE2BC.s")

       
typedef struct { char pad[0x24]; u8 unk24; u8 unk25; char pad2[0x42-0x26]; s16 unk42; char pad3[0x87-0x44]; u8 unk87; char pad4[0xA3-0x88]; u8 unkA3; } A_func_800EE5F4;
typedef struct { char pad[4]; s16 unk4; char pad2[0x19-6]; u8 unk19; char pad3[0x15C-0x1A]; u8 unk15C; char pad4[1]; s16 unk15E; char pad5[0x1A4-0x160]; u8 unk1A4; char pad6[0x2DF-0x1A5]; u8 unk2DF; char pad7[0x2F0-0x2E0]; s32 unk2F0; } B_func_800EE5F4;
typedef struct { char pad[0x74]; s32 unk74; s32 unk78; s32 unk7C; s32 unk80; s32 unk84; char pad2[4]; s32 unk8C; s32 unk90; s32 unk94; char pad3[0x100-0x98]; s16 *unk100; s16 *unk104; char pad4[0x160-0x108]; s16 *unk160; s16 *unk164; } C_func_800EE5F4;
typedef struct { char pad[0x2F8]; s32 unk2F8; } D_func_800EE5F4;
typedef struct { char pad[0x54]; s32 unk54; s32 unk58; char pad2[0x74-0x5C]; s32 unk74; } E_func_800EE5F4;
s32 func_800AC384_func_800EE5F4(); s32 func_800D04A8_func_800EE5F4(); s32 func_800D5ED0_func_800EE5F4(); s32 func_800DE5E0_func_800EE5F4(); s32 func_800DED20_func_800EE5F4();
s32 func_800ED978_func_800EE5F4(); s32 func_800EEE94(); s32 func_800EF31C(); s32 func_800F06C0(); s32 func_800F0890(); s32 func_800F0DF0_func_800EE5F4();
extern A_func_800EE5F4 *D_8020AD60_func_800EE5F4; extern B_func_800EE5F4 *D_8020AD64_func_800EE5F4; extern C_func_800EE5F4 *D_8020AD68_func_800EE5F4; extern D_func_800EE5F4 *D_8020AD74_func_800EE5F4;
extern s32 D_8020C104_func_800EE5F4; extern s32 D_8020C2E4_func_800EE5F4; extern E_func_800EE5F4 D_8020FE80_func_800EE5F4; extern s32 D_8020FED4_func_800EE5F4;
s32 func_800EE5F4(void) {
    u32 var_a2;
    s32 var_a3;
    s16 *var_v1;
    s16 var_a1;
    s16 var_v0;
    s32 var_t3;
    s32 temp_a0;

    if (D_8020AD64_func_800EE5F4->unk19 & 0x20) {
        return 0;
    }
    if (D_8020AD60_func_800EE5F4->unk87 != 0) {
        return func_800D04A8_func_800EE5F4();
    }
    temp_a0 = D_8020AD64_func_800EE5F4->unk15C;
    if (temp_a0 & 0xC3) {
        var_t3 = D_8020FE80_func_800EE5F4.unk54;
        var_a3 = 0xC0;
        if ((var_t3 != 0) && (D_8020AD64_func_800EE5F4->unk2F0 & 0x40000000) && ((temp_a0 & 0xC0) == var_a3)) {
            D_8020AD64_func_800EE5F4->unk15C = 0U;
            if (D_8020AD60_func_800EE5F4->unk24 & 0x10) {
                if (D_8020FE80_func_800EE5F4.unk54 != 0) {
                    D_8020AD64_func_800EE5F4->unk1A4 = (u8) (D_8020AD64_func_800EE5F4->unk1A4 - D_8020AD64_func_800EE5F4->unk2DF);
                } else {
                    func_800D5ED0_func_800EE5F4();
                }
            }
            func_800ED978_func_800EE5F4(D_8020AD64_func_800EE5F4->unk15E);
            D_8020AD64_func_800EE5F4->unk15E = 0;
            func_800DE5E0_func_800EE5F4();
            func_800DED20_func_800EE5F4();
            return 1;
        }
        var_a3 = 0xC0;
        if ((var_t3 != 0) && (D_8020AD64_func_800EE5F4->unk2F0 & 0x30000)) {
            var_a2 = 0xFF;
            var_v1 = D_8020AD68_func_800EE5F4->unk100;
            var_v0 = *var_v1;
            if (var_a2 != var_v0) {
                var_a1 = D_8020AD64_func_800EE5F4->unk4;
loop_17:
                if (var_a1 == var_v0) {
                    if ((temp_a0 & 0xC0) == var_a3) {
                        D_8020AD64_func_800EE5F4->unk15C = 0U;
                        if (D_8020AD60_func_800EE5F4->unk24 & 0x10) {
                            if (D_8020FE80_func_800EE5F4.unk54 != 0) {
                                D_8020AD64_func_800EE5F4->unk1A4 = (u8) (D_8020AD64_func_800EE5F4->unk1A4 - D_8020AD64_func_800EE5F4->unk2DF);
                            } else {
                                func_800D5ED0_func_800EE5F4();
                            }
                        }
                        func_800ED978_func_800EE5F4(D_8020AD64_func_800EE5F4->unk15E);
                        D_8020AD64_func_800EE5F4->unk15E = 0;
                        func_800DE5E0_func_800EE5F4();
                        func_800DED20_func_800EE5F4();
                        return 1;
                    }
                    if (temp_a0 & 0x80) {
                        goto block_25;
                    }
                    goto block_62;
                }
block_25:
                var_v0 = var_v1[1];
                var_v1++;
                if (var_a2 != var_v0) {
                    goto loop_17;
                }
            }
        }
block_26:
        var_a2 = 0xFF;
        if ((var_t3 == 0) && (D_8020FE80_func_800EE5F4.unk74 != 0) && !(D_8020AD60_func_800EE5F4->unkA3 & 0x40)) {
            var_v1 = D_8020AD68_func_800EE5F4->unk160;
            var_v0 = *var_v1;
            if (var_a2 != var_v0) {
                var_a1 = D_8020AD64_func_800EE5F4->unk4;
loop_31:
                if ((var_a1 == var_v0) && (D_8020AD60_func_800EE5F4->unk25 & 1)) {
                    if ((temp_a0 & 0xC0) == var_a3) {
                        D_8020AD64_func_800EE5F4->unk15C = 0U;
                        if (D_8020AD60_func_800EE5F4->unk24 & 0x10) {
                            func_800D5ED0_func_800EE5F4();
                        }
                        func_800ED978_func_800EE5F4(D_8020AD64_func_800EE5F4->unk15E);
                        D_8020AD64_func_800EE5F4->unk15E = 0;
                        D_8020AD60_func_800EE5F4->unk25 = (u8) (D_8020AD60_func_800EE5F4->unk25 | 4);
                        func_800DE5E0_func_800EE5F4();
                        func_800DED20_func_800EE5F4();
                        return 1;
                    }
                    if (temp_a0 & 0x80) {
                        var_v0 = var_v1[1];
                        var_v1++;
                        if (var_a2 == var_v0) {
                            goto block_39;
                        }
                        goto loop_31;
                    }
                    goto block_62;
                }
                goto block_62;
            }
block_39:
            var_v1 = D_8020AD68_func_800EE5F4->unk164;
            var_v0 = *var_v1;
            if (var_a2 != var_v0) {
                var_a1 = D_8020AD64_func_800EE5F4->unk4;
loop_41:
                if ((var_a1 == var_v0) && (D_8020AD60_func_800EE5F4->unk25 & 2)) {
                    if ((temp_a0 & 0xC0) == var_a3) {
                        D_8020AD64_func_800EE5F4->unk15C = 0U;
                        if (D_8020AD60_func_800EE5F4->unk24 & 0x10) {
                            func_800D5ED0_func_800EE5F4();
                        }
                        func_800ED978_func_800EE5F4(D_8020AD64_func_800EE5F4->unk15E);
                        D_8020AD64_func_800EE5F4->unk15E = 0;
                        func_800DE5E0_func_800EE5F4();
                        func_800DED20_func_800EE5F4();
                        return 1;
                    }
                    if (temp_a0 & 0x80) {
                        var_v0 = var_v1[1];
                        var_v1++;
                        if (var_a2 == var_v0) {
                            goto block_49;
                        }
                        goto loop_41;
                    }
                    goto block_62;
                }
                goto block_62;
            }
            goto block_49;
        }
block_49:
        var_v1 = D_8020AD68_func_800EE5F4->unk104;
        var_v0 = *var_v1;
        if (var_a2 != var_v0) {
            var_a1 = D_8020AD64_func_800EE5F4->unk4;
loop_51:
            if (var_a1 == var_v0) {
                if ((temp_a0 & 0xC0) == var_a3) {
                    D_8020AD64_func_800EE5F4->unk15C = 0U;
                    if (D_8020AD60_func_800EE5F4->unk24 & 0x10) {
                        if (D_8020FE80_func_800EE5F4.unk54 != 0) {
                            D_8020AD64_func_800EE5F4->unk1A4 = (u8) (D_8020AD64_func_800EE5F4->unk1A4 - D_8020AD64_func_800EE5F4->unk2DF);
                        } else {
                            func_800D5ED0_func_800EE5F4();
                        }
                    }
                    func_800ED978_func_800EE5F4(D_8020AD64_func_800EE5F4->unk15E);
                    D_8020AD64_func_800EE5F4->unk15E = 0;
                    func_800DE5E0_func_800EE5F4();
                    func_800DED20_func_800EE5F4();
                    return 1;
                }
                if (temp_a0 & 0x80) {
                    goto block_59;
                }
                goto block_62;
            }
block_59:
            var_v0 = var_v1[1];
            var_v1++;
            if (var_a2 != var_v0) {
                goto loop_51;
            }
        }
block_60:
        return 0;
    }
    if (&D_8020FE80_func_800EE5F4) {}
    var_t3 = D_8020FED4_func_800EE5F4;
block_62:
    if (var_t3 != 0) {
        if (((D_8020AD64_func_800EE5F4->unk2F0 & 0x10) || (D_8020AD74_func_800EE5F4->unk2F8 & 4)) && (D_8020AD60_func_800EE5F4->unk42 & 0x100)) {
            func_800AC384_func_800EE5F4(0xC9);
            func_800ED978_func_800EE5F4(0x5A);
            return 1;
        }
        if ((D_8020FE80_func_800EE5F4.unk58 != 1) || (D_8020C104_func_800EE5F4 != 0) || (D_8020C2E4_func_800EE5F4 == 0)) {
            if (func_800EEE94(D_8020AD68_func_800EE5F4->unk74) == 1) return 1;
            if (func_800EF31C(D_8020AD68_func_800EE5F4->unk78, 0) == 1) return 1;
        }
    }
    if (D_8020FE80_func_800EE5F4.unk54 != 0) {
        if (func_800F0890(D_8020AD68_func_800EE5F4->unk94) == 1) return 1;
        if (func_800EEE94(D_8020AD68_func_800EE5F4->unk7C) == 1) return 1;
        if (func_800F0890(D_8020AD68_func_800EE5F4->unk8C) == 1) return 1;
        if (func_800EEE94(D_8020AD68_func_800EE5F4->unk80) == 1) return 1;
        if (func_800F0890(D_8020AD68_func_800EE5F4->unk90) == 1) return 1;
        if (func_800EEE94(D_8020AD68_func_800EE5F4->unk84) == 1) return 1;
        goto block_93;
    }
    if (func_800EEE94(D_8020AD68_func_800EE5F4->unk7C) == 1) return 1;
    if (func_800F06C0(D_8020AD68_func_800EE5F4->unk8C) == 1) return 1;
    if (func_800EEE94(D_8020AD68_func_800EE5F4->unk80) == 1) return 1;
block_93:
    return func_800F0DF0_func_800EE5F4();
}


struct P_func_800EEC44 { char pad[0x7C]; int f7C; int f80; char pad2[0xA3-0x84]; u8 fA3; char pad3[0x15C-0xA4]; u8 f15C; };
struct Q_func_800EEC44 { char pad[0x54]; int f54; char pad2[0x74-0x58]; int f74; };
extern struct P_func_800EEC44 *D_8020AD60_func_800EEC44[];
extern struct P_func_800EEC44 *D_8020AD64_func_800EEC44[];
extern struct P_func_800EEC44 *D_8020AD68_func_800EEC44[];
extern struct Q_func_800EEC44 D_8020FE80_func_800EEC44;
int func_800EE5F4_func_800EEC44();
int func_800EEE94_func_800EEC44();
void func_800DE5E0_func_800EEC44();
void func_800DED20_func_800EEC44();
int func_800EEC44(void) {
    D_8020AD64_func_800EEC44[0]->f15C |= 0x40;
    if (func_800EE5F4_func_800EEC44() == 1) {
        D_8020AD64_func_800EEC44[0]->f15C &= 0xFFBF;
        func_800DE5E0_func_800EEC44();
        func_800DED20_func_800EEC44();
        return 1;
    }
    if (D_8020FE80_func_800EEC44.f54 == 0 && D_8020FE80_func_800EEC44.f74 != 0 && !(D_8020AD60_func_800EEC44[0]->fA3 & 0x40)) {
        if (func_800EEE94_func_800EEC44(D_8020AD68_func_800EEC44[0]->f7C) == 1) {
            D_8020AD64_func_800EEC44[0]->f15C &= 0xFFBF;
            func_800DE5E0_func_800EEC44();
            func_800DED20_func_800EEC44();
            return 1;
        }
        if (func_800EEE94_func_800EEC44(D_8020AD68_func_800EEC44[0]->f80) == 1) {
            D_8020AD64_func_800EEC44[0]->f15C &= 0xFFBF;
            func_800DE5E0_func_800EEC44();
            func_800DED20_func_800EEC44();
            return 1;
        }
    }
    D_8020AD64_func_800EEC44[0]->f15C &= 0xFFBF;
    return 0;
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800EEC44_func_800EED7C();

int func_800EED7C(unsigned short *arg0) {
    if (D_8020FED4 != 0 && (D_8020AD64->unk2F0 & 0x40000000) && func_800EEC44_func_800EED7C() == 1) {
        return 1;
    }
    for (; *arg0 != 0xFF; arg0++) {
        if (D_8020AD64->unk15E == *arg0 && func_800EEC44_func_800EED7C() == 1) {
            return 1;
        }
    }
    return 0;
}

struct S_func_800EEE4C { char pad[4]; short unk4; };
extern struct S_func_800EEE4C *D_8020AD64_func_800EEE4C;
int func_800EEE4C(unsigned short *p) {
    for (; *p != 0xFF; p++) {
        if (D_8020AD64_func_800EEE4C->unk4 == *p) return 1;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EEE94.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EF31C.s")

      

s32 func_800ED978_func_800EFB64();
struct S_func_800EFB64 { char pad[0x49]; u8 unk49; };
extern struct S_func_800EFB64 *D_8020AD64_func_800EFB64;
s32 func_800EFB64(s32 a, u16 b, s32 c1, s32 d) {
    if (func_800ED978_func_800EFB64(b) == 0) {
        return 0;
    }
    D_8020AD64_func_800EFB64->unk49 |= 0x20;
    return 1;
}

     

struct S_func_800EFBB8 { char pad[0x29]; unsigned char f29; char pad2[0x1f]; unsigned char f49; };
struct T_func_800EFBB8 { char pad[0x104]; unsigned int f104; };
extern struct S_func_800EFBB8 *D_8020AD64_func_800EFBB8;
extern struct T_func_800EFBB8 *D_8020AD5C_func_800EFBB8;
int func_800ED978_func_800EFBB8();
int func_800EFBB8(short arg0, unsigned short arg1, short arg2, short arg3) {
    if (func_800ED978_func_800EFBB8(arg1) == 0) {
        return 0;
    }
    D_8020AD64_func_800EFBB8->f29 |= 0x80;
    D_8020AD5C_func_800EFBB8->f104 |= 0x40000;
    D_8020AD64_func_800EFBB8->f49 |= 0x20;
    return 1;
}

typedef struct { char pad[0x38]; unsigned char unk38; char pad2[0x2F0-0x39]; int unk2F0; char pad3[4]; int unk2F8; } S_func_800EFC38;
extern S_func_800EFC38 *D_8020AD64_func_800EFC38;
extern S_func_800EFC38 *D_8020AD74_func_800EFC38;
extern int D_8020FED4_func_800EFC38;
int func_800F8990();
void func_800AC384_func_800EFC38(); void func_800ED978_func_800EFC38(); void func_8009AAAC_func_800EFC38();
void func_800DC480_func_800EFC38(); void func_800F9300_func_800EFC38();
int func_800EFC38(int arg0, unsigned short arg1, unsigned short arg2, unsigned short arg3) {
    D_8020AD64_func_800EFC38->unk38 = (unsigned char)arg3;
    if (func_800F8990((unsigned short)arg3) == 1) return 0;
    if (D_8020FED4_func_800EFC38 != 0) {
        if ((D_8020AD64_func_800EFC38->unk2F0 & 0x20) || (D_8020AD74_func_800EFC38->unk2F8 & 4)) {
            func_800AC384_func_800EFC38(0xC9);
            func_800ED978_func_800EFC38(0x140);
            return 1;
        } else if (D_8020AD74_func_800EFC38->unk2F0 & 4) {
            func_8009AAAC_func_800EFC38(4, 0, 1, 0xFA, 0xFA, 0xFA);
            func_800AC384_func_800EFC38(0xC9);
            func_800ED978_func_800EFC38(0x140);
            func_800DC480_func_800EFC38();
            func_800ED978_func_800EFC38(0x140);
            func_800DC480_func_800EFC38();
            return 1;
        }
    }
    func_800F9300_func_800EFC38();
    func_800ED978_func_800EFC38(arg1);
    func_800DC480_func_800EFC38();
    func_800ED978_func_800EFC38(arg2);
    func_800DC480_func_800EFC38();
    return 1;
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800ED978_func_800EFD68(int arg0);
int func_800EFD68(int arg0, unsigned short arg1, int arg2, int arg3) {
    if (func_800ED978_func_800EFD68(arg1) == 0) {
        return 0;
    }
    D_8020AD64->unk49 |= 0x20;
    return 1;
}

      
struct A_func_800EFDBC { u8 unk0; char pad[0x48]; u8 unk49; };
struct B_func_800EFDBC { char pad[7]; u8 unk7; };
extern struct A_func_800EFDBC *D_8020AD64_func_800EFDBC;
extern struct B_func_800EFDBC *D_8020AD60_func_800EFDBC;
s32 func_800ED978_func_800EFDBC();
s32 func_800EFDBC(s32 arg0, u16 arg1, u16 arg2, s32 arg3) {
    if (D_8020AD64_func_800EFDBC->unk0 != 0) {
        return 0;
    }
    if (func_800ED978_func_800EFDBC(arg1) == 0) {
        return 0;
    }
    D_8020AD60_func_800EFDBC->unk7 = arg2;
    D_8020AD64_func_800EFDBC->unk49 |= 0x20;
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EFE44.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F06C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F0890.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F0DF0.s")

       
typedef struct { char pad0[6]; u8 unk6; char pad7[0x3B]; s16 unk42; } S60_func_800F1178;
typedef struct { char pad0[0x28]; f32 unk28; char pad2C[0x144]; f32 unk170; } S5C_func_800F1178;
typedef struct { char pad0[0x9C]; u8 *unk9C; } S68_func_800F1178;
extern S60_func_800F1178 *D_8020AD60_func_800F1178;
extern S5C_func_800F1178 *D_8020AD5C_func_800F1178;
extern S68_func_800F1178 *D_8020AD68_func_800F1178;
extern s32 D_8020FED4_func_800F1178;
extern f64 D_801369D0_func_800F1178;
s32 func_800D6020(void);
f32 func_800F5500(f32, f32);
void func_800F1B94_func_800F1178(s32, s32);
void func_800ED978_func_800F1178(s32);
s32 func_800F1178(void) {
    struct { u8 *p;
u8 buf[3];
char pad[1];
f32 f;
} s_func_800F1178;
    if (func_800D6020() != 0) return 0;
    if (D_8020AD60_func_800F1178->unk42 & 0x100) { s_func_800F1178.buf[1] = 0;
} else if (*(u8 *)&D_8020AD60_func_800F1178->unk42 & 2) { s_func_800F1178.buf[1] = 2;
} else { s_func_800F1178.buf[1] = 1;
}
    s_func_800F1178.f = func_800F5500(D_8020AD5C_func_800F1178->unk28, D_8020AD5C_func_800F1178->unk170);
    s_func_800F1178.buf[0] = s_func_800F1178.f > D_801369D0_func_800F1178 ? 1 : 0;
    s_func_800F1178.p = &((u8 (*)[2])D_8020AD68_func_800F1178->unk9C)[s_func_800F1178.buf[1]][s_func_800F1178.buf[0]];
    s_func_800F1178.buf[2] = *s_func_800F1178.p;
    if (s_func_800F1178.buf[2] == 0xFF) return 0;
    if (D_8020FED4_func_800F1178 != 0 && s_func_800F1178.buf[0] != 0) { func_800F1B94_func_800F1178(s_func_800F1178.buf[2], 1);
return 1;
}
    func_800ED978_func_800F1178(s_func_800F1178.buf[2]);
    D_8020AD60_func_800F1178->unk6 &= 0xFFFD;
    return 1;
}

       
struct W_func_800F12B0 { char pad0[6]; u8 f6; char pad7[0x42 - 7]; s16 f42; };
struct Y_func_800F12B0 { char pad0[0x28]; f32 f28; char pad2C[0x170 - 0x2C]; f32 f170; };
struct Z_func_800F12B0 { char pad0[0xA0]; u8 *fA0; };
extern struct W_func_800F12B0 *D_8020AD60_func_800F12B0;
extern struct Y_func_800F12B0 *D_8020AD5C_func_800F12B0;
extern struct Z_func_800F12B0 *D_8020AD68_func_800F12B0;
extern s32 D_8020FED4_func_800F12B0;
extern f64 D_801369D8_func_800F12B0;
extern s32 func_800D6020_func_800F12B0(void);
extern f32 func_800F5500_func_800F12B0(f32, f32);
extern void func_800F1B94_func_800F12B0(s32, s32);
extern void func_800ED978_func_800F12B0(s32);
s32 func_800F12B0(void) {
    struct { u8 *p; u8 buf[3]; f32 f; } s_func_800F12B0;
    if (func_800D6020_func_800F12B0() != 0) {
        return 0;
    }
    if (D_8020AD60_func_800F12B0->f42 & 0x100) {
        s_func_800F12B0.buf[1] = 0;
    } else if (*(u8 *)&D_8020AD60_func_800F12B0->f42 & 2) {
        s_func_800F12B0.buf[1] = 2;
    } else {
        s_func_800F12B0.buf[1] = 1;
    }
    s_func_800F12B0.f = func_800F5500_func_800F12B0(D_8020AD5C_func_800F12B0->f28, D_8020AD5C_func_800F12B0->f170);
    s_func_800F12B0.buf[0] = s_func_800F12B0.f > D_801369D8_func_800F12B0 ? 1 : 0;
    s_func_800F12B0.p = &((u8 (*)[2])D_8020AD68_func_800F12B0->fA0)[s_func_800F12B0.buf[1]][s_func_800F12B0.buf[0]];
    s_func_800F12B0.buf[2] = *s_func_800F12B0.p;
    if (s_func_800F12B0.buf[2] == 0xFF) {
        return 0;
    }
    if (D_8020FED4_func_800F12B0 != 0 && s_func_800F12B0.buf[0] != 0) {
        func_800F1B94_func_800F12B0(s_func_800F12B0.buf[2], 1);
        return 1;
    }
    func_800ED978_func_800F12B0(s_func_800F12B0.buf[2]);
    D_8020AD60_func_800F12B0->f6 &= 0xFFFD;
    return 1;
}

   
struct A_func_800F13E8 { char pad[6]; u8 f6; char pad2[0x42-7]; u8 f42; };
struct A2_func_800F13E8 { char pad[0x42]; s16 f42; };
struct B_func_800F13E8 { char pad[0x28]; f32 f28; char pad2[0x170-0x2C]; f32 f170; };
struct C_func_800F13E8 { char pad[0xA4]; u8 *fA4; };
extern struct A_func_800F13E8 *D_8020AD60_func_800F13E8;
extern struct B_func_800F13E8 *D_8020AD5C_func_800F13E8;
extern struct C_func_800F13E8 *D_8020AD68_func_800F13E8;
extern s32 D_8020FED4_func_800F13E8;
extern double D_801369E0_func_800F13E8;
s32 func_800D6020_func_800F13E8(void);
void func_800ED978_func_800F13E8(u8);
void func_800F1B94_func_800F13E8(u8, s32);
f32 func_800F5500_func_800F13E8(f32, f32);
struct S_func_800F13E8 { f32 d; u8 *p; u8 a; u8 b; u8 c; };
s32 func_800F13E8(void) {
    struct S_func_800F13E8 s;
    struct S_func_800F13E8 *q;
    u8 c;
    q = &s;
    if (func_800D6020_func_800F13E8() != 0) {
        return 0;
    }
    if (((struct A2_func_800F13E8 *)D_8020AD60_func_800F13E8)->f42 & 0x100) {
        q->b = 0;
    } else if (D_8020AD60_func_800F13E8->f42 & 2) {
        q->b = 2;
    } else {
        q->b = 1;
    }
    q->d = func_800F5500_func_800F13E8(D_8020AD5C_func_800F13E8->f28, D_8020AD5C_func_800F13E8->f170);
    if (D_801369E0_func_800F13E8 < q->d) {
        q->a = 1;
    } else {
        q->a = 0;
    }
    q->p = D_8020AD68_func_800F13E8->fA4 + q->b * 2 + q->a;
    q->c = *q->p;
    c = q->c;
    if (c == 0xFF) {
        return 0;
    }
    if (D_8020FED4_func_800F13E8 != 0 && q->a != 0) {
        func_800F1B94_func_800F13E8(c, 0);
        return 1;
    }
    func_800ED978_func_800F13E8(c);
    D_8020AD60_func_800F13E8->f6 &= 0xFFFD;
    return 1;
}

struct Q_func_800F1520 { char pad[0x42]; short a; unsigned char b; };
struct P_func_800F1520 { char pad[0x14]; short a; char pad2[0x26 - 0x16]; unsigned char b; };
extern struct Q_func_800F1520 *D_8020AD60_func_800F1520;
extern struct P_func_800F1520 *D_8020AD64_func_800F1520;
int func_800F15E4();
int func_800F1520(void) {
    short a;
    short v;
    a = D_8020AD60_func_800F1520->a;
    if (!(a & 0x380)) {
        return 0;
    }
    {
        v = D_8020AD64_func_800F1520->a;
        if (v == 0x17 || v == 0x10 || v == 0x12) {
            if (D_8020AD64_func_800F1520->b & 0x80) {
                if (D_8020AD60_func_800F1520->b & 0x60) {
                    goto check;
                }
            } else if (D_8020AD60_func_800F1520->b & 0xa0) {
            check:
                if ((a & 0x100) && func_800F15E4(D_8020AD60_func_800F1520, a) == 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F15E4.s")

 
 
 


struct A_func_800F1868 { char pad[6];
u8 unk6;
char pad2[0x42-7];
s16 unk42;
};
struct B_func_800F1868 { char pad[0x28];
f32 unk28;
char pad2[0x170-0x2C];
f32 unk170;
};
struct C_func_800F1868 { char pad[0xA8];
u8 *unkA8;
};
struct D_func_800F1868 { char pad[0x52];
u8 unk52;
char pad2[0x40A-0x53];
u8 unk40A;
};
extern struct A_func_800F1868 *D_8020AD60_func_800F1868;
extern struct B_func_800F1868 *D_8020AD5C_func_800F1868;
extern struct C_func_800F1868 *D_8020AD68_func_800F1868;
extern struct D_func_800F1868 *D_8020AD64_func_800F1868;
extern f64 D_801369F0_func_800F1868;
extern s32 D_8020FED4_func_800F1868;
f32 func_800F5500_func_800F1868(f32, f32);
void func_800F1B94_func_800F1868(s32, s32);
void func_800ED978_func_800F1868(s32);
s32 func_800F1868(void) {
    struct { u8 *p;
u8 buf[3];
char pad[5];
f32 f;
} s_func_800F1868;
    if (D_8020AD60_func_800F1868->unk42 & 0x100) { s_func_800F1868.buf[1] = 0;
} else if (*(u8 *)&D_8020AD60_func_800F1868->unk42 & 2) { s_func_800F1868.buf[1] = 2;
} else { s_func_800F1868.buf[1] = 1;
}
    s_func_800F1868.f = func_800F5500_func_800F1868(D_8020AD5C_func_800F1868->unk28, D_8020AD5C_func_800F1868->unk170);
    s_func_800F1868.buf[0] = s_func_800F1868.f > D_801369F0_func_800F1868 ? 1 : 0;
    s_func_800F1868.p = &((u8 (*)[2])D_8020AD68_func_800F1868->unkA8)[s_func_800F1868.buf[1]][s_func_800F1868.buf[0]];
    s_func_800F1868.buf[2] = *s_func_800F1868.p;
    if (s_func_800F1868.buf[2] == 0xFF) return 0;
    if (D_8020FED4_func_800F1868 != 0 && s_func_800F1868.buf[0] != 0) { func_800F1B94_func_800F1868(s_func_800F1868.buf[2], 1);
return 1;
}
    func_800ED978_func_800F1868(s_func_800F1868.buf[2]);
    D_8020AD60_func_800F1868->unk6 &= 0xFFFD;
    D_8020AD64_func_800F1868->unk52 = 0;
    if (D_8020AD64_func_800F1868->unk40A < 0xA) D_8020AD64_func_800F1868->unk40A++;
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F19B4.s")

typedef struct {
    char pad[0x90];
    short f;
} S_func_800F1B94;
extern S_func_800F1B94 *D_8020AD64_func_800F1B94;
void func_800ED978_func_800F1B94(int);
void func_800F1B94(int a, int b) {
    if (b) {
        func_800ED978_func_800F1B94(30);
    } else {
        func_800ED978_func_800F1B94(29);
    }
    D_8020AD64_func_800F1B94->f = a;
}

int func_800D04A8_func_800F1BDC(void);
void func_800ED978_func_800F1BDC(int);

int func_800F1BDC(void) {
    int a;
    int x;
    int v;
    if (D_8020AD5C->unk190 < 5) {
        v = D_8020AD60->s_unk43.unk43;
        if (v & 0x100) {
            D_8020AD64->unk458 = 3;
            return 0;
        }
        if (v & 0x80) {
            D_8020AD64->unk458 = 1;
            return 0;
        }
        if (((unsigned char *)&D_8020AD60->unk42)[0] & 2) {
            D_8020AD64->unk458 = 2;
        }
        return 0;
    }
    if (D_8020AD60->unk87 != 0) {
        return func_800D04A8_func_800F1BDC();
    }
    if (D_8020AD64->unk458 != 0) {
        v = D_8020AD64->unk458;
        if (v == 3) {
            if (D_8020AD64->unk4 == 0xD) a = 0x70;
            if (D_8020AD64->unk4 == 0xE) a = 0x6E;
            if (D_8020AD64->unk4 == 0xF) a = 0x6E;
        } else if (v == 1) {
            a = 0x6D;
        } else if (v == 2) {
            if (D_8020AD64->unk4 == 0xD) a = 0x70;
            else a = 0x6E;
        } else {
            goto tail;
        }
    } else {
    tail:
        if (!(D_8020AD60->unk42 & 0x380)) return 0;
        if (D_8020AD60->unk42 & 0x100) {
            if (D_8020AD64->unk4 == 0xD) a = 0x70;
            else a = 0x6E;
        } else if (D_8020AD60->s_unk43.unk43 & 0x80) {
            a = 0x6D;
        } else {
            if (D_8020AD64->unk4 == 0xD) a = 0x70;
            else a = 0x6E;
        }
    }
    func_800ED978_func_800F1BDC(a);
    D_8020AD5C->unk104 |= 0x40000;
    return 1;
}

      
typedef struct { char pad0[4]; s32 unk4; char pad8[0x3A]; s16 unk42; char pad44[0x43]; u8 unk87; char pad88[0x78]; f32 unk100; s32 unk104; char pad108[0x64]; u32 unk16C; } S_func_800F1DD8;
typedef struct { char pad0[4]; s16 unk4; } T_func_800F1DD8;
extern S_func_800F1DD8 *D_8020AD5C_func_800F1DD8;
extern S_func_800F1DD8 *D_8020AD60_func_800F1DD8;
extern T_func_800F1DD8 *D_8020AD64_func_800F1DD8;
extern S_func_800F1DD8 *D_8020AD6C_func_800F1DD8;
s32 func_800D04A8_func_800F1DD8();
void func_800ED978_func_800F1DD8();
s32 func_800F1DD8(void) {
    s32 id;
    f32 dist;
    if (D_8020AD60_func_800F1DD8->unk87 != 0) {
        return func_800D04A8_func_800F1DD8();
    }
    if (!(D_8020AD60_func_800F1DD8->unk42 & 0x380)) {
        return 0;
    }
    if (D_8020AD60_func_800F1DD8->unk42 & 0x100) {
        if (D_8020AD5C_func_800F1DD8->unk4 == 0xD && D_8020AD5C_func_800F1DD8->unk16C < 0xC8U) {
            if (D_8020AD6C_func_800F1DD8->unk100 < D_8020AD5C_func_800F1DD8->unk100) {
                dist = D_8020AD5C_func_800F1DD8->unk100 - D_8020AD6C_func_800F1DD8->unk100;
            } else {
                dist = -(D_8020AD5C_func_800F1DD8->unk100 - D_8020AD6C_func_800F1DD8->unk100);
            }
            if (dist < 100.0f) {
                id = 0x7B;
                goto call;
            }
        }
        if (0xD == D_8020AD64_func_800F1DD8->unk4) {
            id = 0x68;
        }
        id = D_8020AD64_func_800F1DD8->unk4 == 0xE ? 0x6B : id;
        id = D_8020AD64_func_800F1DD8->unk4 == 0xF ? 0x6E : id;
    } else if (((u8 *)D_8020AD60_func_800F1DD8)[0x43] & 0x80) {
        if (0xD == D_8020AD64_func_800F1DD8->unk4) {
            id = 0x67;
        }
        id = D_8020AD64_func_800F1DD8->unk4 == 0xE ? 0x6A : id;
        id = D_8020AD64_func_800F1DD8->unk4 == 0xF ? 0x6D : id;
    } else {
        if (0xD == D_8020AD64_func_800F1DD8->unk4) {
            id = 0x68;
        }
        id = D_8020AD64_func_800F1DD8->unk4 == 0xE ? 0x6B : id;
        id = D_8020AD64_func_800F1DD8->unk4 == 0xF ? 0x6E : id;
    }
call:
    func_800ED978_func_800F1DD8(id);
    D_8020AD5C_func_800F1DD8->unk104 |= 0x40000;
    return 1;
}

    
typedef struct { char pad[4]; s32 unk4; s32 unk8; char pad2[0x10]; f32 unk1C; char pad3[0xE0]; f32 unk100; u32 unk104; char pad4[0x88]; s32 unk190; char pad5[0x12C]; u8 unk2C0; } A_func_800F1F90;
typedef struct { char pad[4]; s16 unk4; char pad2[2]; s16 unk8; char pad3[0x1B]; u8 unk25; char pad4[3]; u8 unk29; } B_func_800F1F90;
typedef struct { char pad[0x118]; u8 *unk118; } C_func_800F1F90;
extern A_func_800F1F90 *D_8020AD5C_func_800F1F90; extern B_func_800F1F90 *D_8020AD64_func_800F1F90; extern C_func_800F1F90 *D_8020AD68_func_800F1F90; extern s32 D_8020FED4_func_800F1F90;
s32 func_800F1F90(void) {
    s32 threshold;
    u32 flags;
    u8 table;
    f32 limit;
    if (D_8020AD5C_func_800F1F90->unk2C0 != 0 || D_8020AD5C_func_800F1F90->unk8 == -1) {
        return 0;
    }
    threshold = 8;
    if (D_8020FED4_func_800F1F90 != 0) {
        if (D_8020AD64_func_800F1F90->unk4 == 0xC2) threshold = 0x18;
        if (D_8020AD64_func_800F1F90->unk4 == 0x72) threshold = 0x18;
        if (D_8020AD5C_func_800F1F90->unk4 == 0x13 && D_8020AD64_func_800F1F90->unk4 == 0x72) threshold = 0x14;
    } else {
        if (D_8020AD64_func_800F1F90->unk4 == 0xC4) threshold = 0x18;
    }
    if (D_8020AD5C_func_800F1F90->unk190 < threshold) {
        return 0;
    }
    flags = D_8020AD5C_func_800F1F90->unk104;
    if ((flags >> 0x1E) == 0 && !(D_8020AD64_func_800F1F90->unk25 & 0x20)) {
        if (D_8020FED4_func_800F1F90 != 0) {
            limit = 20.0f;
            if (D_8020AD68_func_800F1F90->unk118[D_8020AD64_func_800F1F90->unk4] & 8) limit = 80.0f;
            if (D_8020AD68_func_800F1F90->unk118[D_8020AD64_func_800F1F90->unk4] & 0x80) limit = 120.0f;
            if ((D_8020AD68_func_800F1F90->unk118[D_8020AD64_func_800F1F90->unk4] & 0x88) == 0x88) limit = 20.0f;
            if (D_8020AD64_func_800F1F90->unk4 == 0x2E) {
                if (D_8020AD5C_func_800F1F90->unk4 == 0x12) limit = 100.0f; else limit = 120.0f;
            }
            if (D_8020AD64_func_800F1F90->unk4 == 0x31) limit = 60.0f;
            if (D_8020AD5C_func_800F1F90->unk4 == 0x10 && D_8020AD64_func_800F1F90->unk4 == 0x136) limit = 50.0f;
            if (D_8020AD64_func_800F1F90->unk4 == 0x72 || D_8020AD64_func_800F1F90->unk4 == 0x135) limit = 0.0f;
            if (D_8020AD64_func_800F1F90->unk4 == 0x72 && D_8020AD5C_func_800F1F90->unk4 == 0xE) limit = -20.0f;
            if (D_8020AD64_func_800F1F90->unk4 == 0x72 && D_8020AD5C_func_800F1F90->unk4 == 0x13) limit = -20.0f;
        } else {
            limit = 0.0f;
            if (D_8020AD5C_func_800F1F90->unk4 == 3 || D_8020AD5C_func_800F1F90->unk4 == 7) limit = -10.0f;
            if (D_8020AD5C_func_800F1F90->unk4 == 0x14) limit = -20.0f;
            if (D_8020AD68_func_800F1F90->unk118[D_8020AD64_func_800F1F90->unk4] & 8) limit = 90.0f;
            if (D_8020AD68_func_800F1F90->unk118[D_8020AD64_func_800F1F90->unk4] & 0x80) limit = 110.0f;
            if ((D_8020AD68_func_800F1F90->unk118[D_8020AD64_func_800F1F90->unk4] & 0x88) == 0x88) {
                if (D_8020AD5C_func_800F1F90->unk4 == 5) limit = 130.0f; else limit = 130.0f;
            }
        }
        if ((flags & 0x1000) || D_8020AD64_func_800F1F90->unk4 == 0x155 || D_8020AD64_func_800F1F90->unk4 == 0x134 ||
            (D_8020FED4_func_800F1F90 != 0 && ((D_8020AD5C_func_800F1F90->unk4 == 0x10 && D_8020AD64_func_800F1F90->unk4 == 0x136) || D_8020AD64_func_800F1F90->unk4 == 0xD || D_8020AD64_func_800F1F90->unk4 == 0xE ||
             D_8020AD64_func_800F1F90->unk4 == 0xF || D_8020AD64_func_800F1F90->unk4 == 0x2E || D_8020AD64_func_800F1F90->unk4 == 0x72 || D_8020AD64_func_800F1F90->unk4 == 0x67 || D_8020AD64_func_800F1F90->unk4 == 0x6A ||
             D_8020AD64_func_800F1F90->unk4 == 0x6D || D_8020AD64_func_800F1F90->unk4 == 0x68 || D_8020AD64_func_800F1F90->unk4 == 0x6B || D_8020AD64_func_800F1F90->unk4 == 0x6E)) ||
            (D_8020AD5C_func_800F1F90->unk4 == 0x13 && D_8020AD64_func_800F1F90->unk4 == 0x72)) {
            if (D_8020FED4_func_800F1F90 != 0) {
                if (D_8020AD5C_func_800F1F90->unk100 - D_8020AD5C_func_800F1F90->unk1C * 2 < limit) {
                    return 0;
                }
            } else {
                if (D_8020AD5C_func_800F1F90->unk100 - D_8020AD5C_func_800F1F90->unk1C * 2 < limit) {
                    return 0;
                }
            }
            D_8020AD5C_func_800F1F90->unk100 = 0.0f;
        } else {
            return 0;
        }
    }
    D_8020AD64_func_800F1F90->unk8 = 0;
    if (D_8020AD64_func_800F1F90->unk4 != 0xE7) {
        D_8020AD64_func_800F1F90->unk29 &= 0x77;
        D_8020AD5C_func_800F1F90->unk104 &= 0xFFFBFFFF;
    }
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F2390.s")

struct S_func_800F27F4 { char pad[0x25D]; unsigned char f25D; char pad2[6]; unsigned char arr[1]; };
extern struct S_func_800F27F4 *D_8020AD60_func_800F27F4;
int func_800F27F4(int a0, int *a1) {
    int i; int v;
    *a1 = D_8020AD60_func_800F27F4->arr[a0 * 3];
    v = D_8020AD60_func_800F27F4->f25D;
    while (a0 != 0) { v >>= 1; a0--; }
    return v & 1;
}

  
struct P_func_800F286C { char pad[0x27B]; unsigned char head; unsigned char e[32]; };
extern struct P_func_800F286C *D_8020AD60_func_800F286C;
extern u8 *D_80130ADC_func_800F286C[];
extern s32 D_8020FED4_func_800F286C;
struct S_func_800F286C {
    u8 *p;
    unsigned char code;
    char idx;
    char pad[2];
    int i;
    int sum;
    int head;
    int limit;
    int pad2;
    int pad3;
};
s32 func_800F286C(s32 arg0) {
    struct S_func_800F286C s;
    struct S_func_800F286C *q;
    q = &s;
    if (D_8020FED4_func_800F286C != 0) {
        q->limit = 8;
    } else {
        q->limit = 8;
    }
    q->p = D_80130ADC_func_800F286C[arg0];
    q->head = D_8020AD60_func_800F286C->head;
    q->i = 0;
    while (1) {
        q->sum = 0;
        while (1) {
            q->idx = (q->head - q->i) & 0x1E;
            q->code = D_8020AD60_func_800F286C->e[q->idx] & 0xF;
            q->sum = q->sum + D_8020AD60_func_800F286C->e[q->idx + 1];
            q->i += 2;
            if (q->code != *q->p) {
                if (q->sum >= q->limit) {
                    return 1;
                }
                if (q->i >= 0x1F) {
                    return 1;
                }
                continue;
            }
            q->p++;
            if (*q->p == 0xFF) {
                return 0;
            }
            if (q->sum >= q->limit) {
                return 1;
            }
            break;
        }
    }
}

struct P_func_800F2990 { char pad[0x27b]; unsigned char head; unsigned char e[32]; };
extern struct P_func_800F2990 *D_8020AD60_func_800F2990;
struct S_func_800F2990 {
    unsigned char mask;
    unsigned char i;
    unsigned char code;
    char idx;
    int sum;
    int head;
};
int func_800F2990(void) {
    struct S_func_800F2990 s;
    struct S_func_800F2990 *p;
    p = &s;
    p->mask = 0;
    p->i = 0;
    p->head = D_8020AD60_func_800F2990->head;
    while (1) {
        p->sum = 0;
        while (1) {
            p->idx = (p->head - p->i) & 0x1e;
            p->code = D_8020AD60_func_800F2990->e[p->idx];
            p->sum += D_8020AD60_func_800F2990->e[p->idx + 1];
            p->i += 2;
            if (p->i >= 0x20) {
                return 1;
            }
            if ((p->code == 1 || p->code == 2 || p->code == 4 || p->code == 8) && !(p->code & p->mask)) {
                p->mask |= p->code;
                if (p->mask == 0xf) {
                    return 0;
                }
                if (p->sum >= 0x14) {
                    return 1;
                }
                continue;
            }
            if (p->sum >= 0x14) {
                return 1;
            }
            break;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F2AB4.s")

struct S_func_800F2C78 { char pad[0x2F0]; int f2F0; int f2F4; int f2F8; };
extern struct S_func_800F2C78 *D_8020AD60_func_800F2C78;
int func_800F2C78(int a0,int a1){
 switch(a0){
 case 0: if(D_8020AD60_func_800F2C78->f2F0>=a1) goto zero; return 1;
 case 1: if(D_8020AD60_func_800F2C78->f2F4>=a1) goto zero; return 1;
 case 2: if(D_8020AD60_func_800F2C78->f2F8>=a1) goto zero; return 1;
 default: return 1;
 }
 zero: return 0;
}


extern int D_8020AE9C_func_800F2D08; extern unsigned char D_8020C262_func_800F2D08,D_8020C264_func_800F2D08;
void func_800F2D08(void){if(D_8020AE9C_func_800F2D08){if(D_8020C264_func_800F2D08<100)D_8020C264_func_800F2D08++;}else{if(D_8020C262_func_800F2D08<100)D_8020C262_func_800F2D08++;}}

extern int D_8020AE9C_func_800F2D5C;
extern unsigned char D_8020C263_func_800F2D5C;
extern unsigned char D_8020C265_func_800F2D5C;
void func_800F2D5C(void) {
    if (D_8020AE9C_func_800F2D5C != 0) {
        if (D_8020C265_func_800F2D5C < 100) {
            D_8020C265_func_800F2D5C++;
        }
    } else {
        if (D_8020C263_func_800F2D5C < 100) {
            D_8020C263_func_800F2D5C++;
        }
    }
}

struct S_func_800F2DB0 { char pad[0xE4]; int fE4; int fE8; };
extern signed char D_801301E4_func_800F2DB0[];
int func_80098BAC(signed char arg0);
int func_800F2DB0(struct S_func_800F2DB0 *arg0) {
    int var;
    if (func_80098BAC(D_801301E4_func_800F2DB0[arg0->fE4 * 8 + (arg0->fE8 & 7)]) != 0) {
        var = 0;
    } else {
        var = 1;
    }
    return var;
}
