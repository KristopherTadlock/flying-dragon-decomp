typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { s16 unk0; s16 unk2; s16 unk4; s16 unk6; union { u16 u; s16 s; } unk8; s16 unkA; s16 unkC; s16 unkE; };
struct P { char pad[4]; s32 unk4; char pad2[0x30 - 8]; f32 unk30; f32 unk34; f32 unk38; char pad3[0x104 - 0x3C]; s32 unk104; char pad4[0x278 - 0x108]; void *unk278; void *unk27C; char pad5[0x2B8 - 0x280]; u8 unk2B8; char pad6[0x590 - 0x2B9]; u8 unk590; };
extern s32 D_8012A084;
extern struct P *D_801224C0;
extern s32 D_801224A4;
extern s32 D_8020C09C;
extern s32 D_8020C0A0;
void func_8009A674(u16, s16, s16);
void func_8009A904(s16, s16);
void func_8009AAAC(u16, s16, s16, s16, s16, s16);
void func_8009AB54(s32, s32);
void func_8009AB68(s16);
void func_800AF450(s16, s32, s32);
void func_800AF820(s16);
void func_800CA220(struct P *arg0, s32 arg1, struct S *arg2) {
    if (D_8012A084 != 0) {
        return;
    }
    switch (arg1 & 0x3FF) {
    case 0:
        func_8009A674(arg2->unk8.u, arg2->unk2, arg2->unk0);
        break;
    case 1:
        func_8009A904(arg2->unk2, arg2->unk0);
        break;
    case 2:
        func_8009AAAC(arg2->unk8.u, arg2->unk2, arg2->unk0, arg2->unk6, arg2->unk4, arg2->unkA);
        break;
    case 3:
    case 4:
        arg2->unkC = 0;
        arg2->unkE = arg2->unkC;
        arg0->unk278 = (char *)arg2 - 4;
        break;
    case 5:
        arg2->unkC = 0;
        arg2->unkE = arg2->unkC;
        arg0->unk27C = (char *)arg2 - 4;
        break;
    case 6:
        D_8020C09C = 0x10;
        D_8020C0A0 = arg0->unk4;
        break;
    case 7:
        arg0->unk2B8 = arg2->unk8.s;
        if (arg0 == D_801224C0) {
            D_801224C0->unk590 = arg2->unk2;
        } else {
            D_801224C0->unk2B8 = arg2->unk2;
        }
        if (arg2->unk0 != 0) {
            D_801224A4 |= 0x40000000;
        } else {
            D_801224A4 &= 0xBFFFFFFF;
        }
        break;
    case 10:
        arg0->unk30 = (f32)arg2->unk8.s / 1000.0;
        arg0->unk34 = (f32)arg2->unk2 / 1000.0;
        arg0->unk38 = (f32)arg2->unk0 / 1000.0;
        break;
    case 11:
        func_8009AB54(arg0->unk4, (arg0 == D_801224C0) ? 0 : 1);
        break;
    case 12:
        if (arg2->unk8.s != 0) {
            arg0->unk104 |= 0x400;
        } else {
            arg0->unk104 &= ~0x400;
        }
        break;
    case 13:
        if (arg2->unk2 != 3) {
            if (arg2->unk8.s != 0) {
                func_800AF450(arg2->unk2, 0, 2);
            } else {
                func_800AF820(arg2->unk2);
            }
        } else {
            func_8009AB68(arg2->unk8.s);
        }
        break;
    }
}
