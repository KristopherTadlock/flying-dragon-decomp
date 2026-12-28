#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f732AC/func_801086AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f732AC/func_8010887C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f732AC/func_801090AC.s")









typedef struct Node_func_801096C0 { struct Node_func_801096C0 *next; char pad[0x34]; } Node_func_801096C0;
typedef struct { s32 unk0; s32 unk4; u8 unk8; char pad[3]; s32 unkC; s32 unk10; s32 unk14; s32 unk18; } B_func_801096C0;
typedef struct {
    s32 f0; void *f4; void *f8; char pad[8];
    void *f14; s32 f18; s32 f1C; s32 f20; s32 f24; s32 f28; s32 f2C;
    s16 f30; s16 f32; u8 f34; char pad2[3]; s16 f38; char pad3[0xE];
    char f48[0x14]; s32 f5C; void *f60; s32 f64; s32 f68; Node_func_801096C0 *f6C;
    s32 f70; s32 f74; s32 f78;
} A_func_801096C0;
extern void *D_801342F0_func_801096C0;
void func_801090AC(void);
void *func_80107BB0(s32, s32, s32, s32, s32);
void func_80113064_func_801096C0(A_func_801096C0 *);
void func_801118AC(void *, void *, s32);
void func_80113260_func_801096C0(void *, A_func_801096C0 *);
void func_801096C0(A_func_801096C0 *arg0, B_func_801096C0 *arg1) {
    char buf[16]; s32 sp2C;
    Node_func_801096C0 *node;
    s32 pad1; s32 pad2; s32 i;
    sp2C = arg1->unkC;
    arg0->f20 = 0;
    arg0->f18 = 0;
    arg0->f14 = D_801342F0_func_801096C0;
    arg0->f30 = 0xFF;
    arg0->f24 = 0x1E8;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f32 = 0x7FFF;
    arg0->f5C = 0x3E80;
    arg0->f1C = 0;
    arg0->f70 = arg1->unk10;
    arg0->f74 = arg1->unk14;
    arg0->f78 = arg1->unk18;
    arg0->f38 = 9;
    arg0->f34 = arg1->unk8;
    arg0->f60 = func_80107BB0(0, 0, sp2C, arg1->unk8, 0x10);
    func_80113064_func_801096C0(arg0);
    node = func_80107BB0(0, 0, sp2C, arg1->unk0, 0x38);
    arg0->f6C = 0;
    i = 0;
    if (arg1->unk0 > 0) {
        Node_func_801096C0 *q = node;
        do {
            i++;
            q->next = arg0->f6C;
            arg0->f6C = q;
            q++;
        } while (i < arg1->unk0);
    }
    arg0->f64 = 0;
    arg0->f68 = 0;
    func_801118AC(arg0->f48, func_80107BB0(0, 0, sp2C, arg1->unk4, 0x1C), arg1->unk4);
    arg0->f0 = 0;
    arg0->f8 = func_801090AC;
    arg0->f4 = arg0;
    func_80113260_func_801096C0(D_801342F0_func_801096C0, arg0);
}
