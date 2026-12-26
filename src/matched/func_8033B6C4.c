typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
struct S { s32 unk0; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; };
extern struct S D_8035E158[];
void func_8033B6C4(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10) {
    struct S *p = &D_8035E158[arg0];
    p->unk0 = 0;
    p->unk4 = arg1;
    p->unk6 = arg2;
    p->unk8 = arg3;
    p->unkA = arg4;
    p->unkC = arg5;
    p->unkE = arg6;
    p->unk10 = arg7;
    p->unk12 = arg8;
    p->unk14 = arg9;
    p->unk16 = arg10;
}
