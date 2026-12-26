typedef int s32;
typedef short s16;
typedef unsigned char u8;
struct S { char pad[8]; s32 unk8; char pad2[0xF8]; s32 unk104; s32 unk108; s32 unk10C; char pad3[0x14]; s16 unk124; s16 unk126; s16 unk128; s16 unk12A; s16 unk12C; s16 unk12E; s16 unk130; s16 unk132; s16 unk134; s16 unk136; s32 unk138; s32 unk13C; char pad4[8]; s16 unk148; s16 unk14A; s32 unk14C; s16 unk150; s16 unk152; s16 unk154; s16 unk156; char pad5[0x154]; u8 unk2AC; };
extern s32 D_8013FCF4;
extern s32 D_80129F30;
extern struct S *D_8020836C;
void func_800AFB10(void);
void func_800AF820(struct S *);
void func_800B103C(struct S *arg0) {
    s32 temp;
    if (D_8013FCF4 < 8) {
        if (!(arg0->unk104 & 0x2000)) {
            func_800AFB10();
        }
        arg0->unk104 &= ~0x2000;
    }
    arg0->unk124 = 0;
    arg0->unk126 = 0;
    arg0->unk128 = 0;
    arg0->unk12A = 0;
    arg0->unk12C = 0;
    arg0->unk12E = 0;
    arg0->unk130 = 0;
    arg0->unk132 = 0;
    arg0->unk148 = 0;
    arg0->unk14A = 0;
    arg0->unk14C = 0;
    arg0->unk150 = 0;
    arg0->unk152 = 0;
    arg0->unk154 = 0;
    arg0->unk156 = 0;
    arg0->unk2AC = 0;
    if (arg0->unk13C < 2) {
        arg0->unk134 = 0;
        arg0->unk136 = 0;
        arg0->unk138 = 0;
        arg0->unk104 &= 0xFFFDFFFF;
    }
    if (arg0->unk104 & 0x04000000) {
        arg0->unk104 &= 0xF00FFBFF;
    } else {
        arg0->unk104 &= 0xF8CFFBFF;
    }
    if (arg0->unk108 != 0) {
        temp = ((s32 *) arg0->unk108)[arg0->unk8 + 1];
        if (temp != 0) {
            temp = arg0->unk108 + temp;
        }
        arg0->unk10C = temp;
    }
    if ((D_80129F30 != 0) && (arg0 == D_8020836C)) {
        func_800AF820(arg0);
    }
}
