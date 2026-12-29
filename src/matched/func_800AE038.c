typedef signed short s16; typedef signed int s32; typedef float f32; typedef double f64;
typedef struct { char pad[16]; s32 unk10; } A;
typedef struct { void *unk0; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; } E;
extern s32 D_80129F38; extern E *D_80129F40; extern s32 D_80129F48;
void func_800AE038(A *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10) {
    E *e;
    if (arg0->unk10 != 0 && D_80129F48 < D_80129F38) {
        e = &D_80129F40[D_80129F48];
        e->unk0 = arg0;
        e->unk4 = arg1;
        e->unk6 = arg2;
        e->unk8 = arg3;
        e->unkA = arg4;
        e->unkC = arg5;
        e->unkE = arg6;
        e->unk10 = arg7;
        e->unk12 = arg8;
        e->unk14 = arg9;
        e->unk16 = arg10;
        e->unk4 = (arg1 * 4 + arg3 * 2) - (s16)(f32)(2.0 * ((f64)(f32)arg3 * 1024.0) / (f64)(f32)arg9);
        e->unk6 = (arg2 * 4 + arg4 * 2) - (s16)(f32)(2.0 * ((f64)(f32)arg4 * 1024.0) / (f64)(f32)arg10);
        e->unk10 = arg7 * 0x10;
        D_80129F48++;
    }
}
