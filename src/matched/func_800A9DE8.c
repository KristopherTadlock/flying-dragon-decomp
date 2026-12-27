typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad[0x30]; s16 unk30; char pad2[0x13C]; s32 unk170; char pad3[0x2E8]; } S;
extern S D_8020B780[];
extern s32 D_8016B540;
extern s32 D_8016B544;
extern void *D_80129F28;
extern char D_8016B530;
extern s16 D_80208330; extern s16 D_80208332; extern s16 D_80208334; extern s16 D_80208336;
extern s16 D_80208338; extern s16 D_8020833A; extern s16 D_8020833C; extern s16 D_8020833E;
extern s16 D_80208340; extern s16 D_80208342;
void func_800AC384(s32, s32 *);
void func_800AC91C(S *, s32 *);
s32 func_800A9DE8(void) {
    if (D_8016B540 == 0) {
        return 0;
    }
    switch (D_8016B544) {
    case 0:
        if ((((D_8020B780[0].unk30 == 0) && (D_8020B780[1].unk30 != 0) && !(D_8020B780[1].unk30 == D_8020B780[1].unk170)) ||
             ((D_8020B780[1].unk30 == 0) && (D_8020B780[0].unk30 != 0) && !(D_8020B780[0].unk30 == D_8020B780[0].unk170))) &&
            (D_80129F28 == 0)) {
        func_800AC91C(D_8020B780, &D_8016B544);
        D_80208330 = 0x68;
        D_80208332 = 0x70;
        D_80208334 = 0x70;
        D_80208336 = 0x30;
        D_80208338 = 0;
        D_8020833A = 0;
        D_8020833C = 0;
        D_8020833E = -0x100;
        D_80208340 = 0x400;
        D_80208342 = 0x400;
        D_80129F28 = &D_8016B530;
        D_8016B544 += 1;
        } else {
            return 0;
        }
        break;
    case 1:
        func_800AC384(0x21, &D_8016B544);
        D_8020833C = 0x10;
        D_8016B544 += 1;
        break;
    default:
        D_8016B544 += 1;
        break;
    }
    return 1;
}
