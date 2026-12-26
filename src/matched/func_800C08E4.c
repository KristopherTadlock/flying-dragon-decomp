typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32;
struct S { s32 unk0; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; };
struct T { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; };
extern s32 D_80209290[];
void func_800C08E4(struct S *arg0, s32 arg1, s32 arg2, struct T *arg3) {
    arg0->unk4 = arg1;
    arg0->unk6 = arg2;
    arg0->unk12 = -0x100;
    arg0->unk16 = 0x400;
    arg0->unk14 = arg0->unk16;
    if (arg3 == 0) {
        arg0->unkA = 0;
        arg0->unkE = 0;
        arg0->unk0 = 0;
        arg0->unk10 = 0;
        arg0->unk8 = arg0->unkA;
        arg0->unkC = arg0->unkE;
        return;
    }
    arg0->unk0 = D_80209290[arg3->unk0];
    arg0->unk8 = arg3->unk2;
    arg0->unkA = arg3->unk4;
    arg0->unkC = arg3->unk6;
    arg0->unkE = arg3->unk8;
    arg0->unk10 = arg3->unkA;
}
