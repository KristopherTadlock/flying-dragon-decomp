#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9100.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9124.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9148.s")

int func_800C9180(int arg0) {
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C918C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C91E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C920C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C93D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9434.s")

int func_800C947C(unsigned short *a0) { *a0 &= ~2; return 1; }

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9490.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9654.s")

typedef struct Inner_func_800C9700 { char pad[0x14]; unsigned short unk14; } Inner_func_800C9700;
typedef struct Outer_func_800C9700 { unsigned short unk0; char pad[0x72]; Inner_func_800C9700 *unk74; } Outer_func_800C9700;
int func_800C9700(Outer_func_800C9700 *arg0) {
    if (arg0->unk0 & 0x4000) {
        arg0->unk74->unk14 = 0xFFFF;
        return 0;
    }
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9730.s")

extern int func_800C9654_func_800C97D8(void *arg0);
int func_800C97D8(void *arg0) {
    return func_800C9654_func_800C97D8(arg0);
}

extern int func_800C9730_func_800C97F8(int, int);
int func_800C97F8(int arg0) {
    return func_800C9730_func_800C97F8(arg0, 100);
}

extern int func_800C9730_func_800C9818(int, int);
int func_800C9818(int a) { return func_800C9730_func_800C9818(a, 0x75); }

extern void func_800C9730_func_800C9838(void *, int);
void func_800C9838(void *arg0) { func_800C9730_func_800C9838(arg0, 0x7B); }

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9858.s")

extern void func_800C9730_func_800C98B8(int, int);
void func_800C98B8(int arg0) {
    func_800C9730_func_800C98B8(arg0, 100);
}

extern int func_800C9730_func_800C98D8(int, int);
int func_800C98D8(int a0) { return func_800C9730_func_800C98D8(a0, 0x8B); }

extern int func_800C9654_func_800C98F8(void *arg0);
int func_800C98F8(void *arg0) {
    return func_800C9654_func_800C98F8(arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9918.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9A08.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9A38.s")

extern int func_800C9730_func_800C9A68(int, int);
int func_800C9A68(int arg0) {
    return func_800C9730_func_800C9A68(arg0, 10);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9A88.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9AB8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9AE8.s")

extern int func_800C9730_func_800C9C28(int, int);
int func_800C9C28(int a) { return func_800C9730_func_800C9C28(a, 0); }

extern void func_800C9700_func_800C9C48(void *);
void func_800C9C48(void *arg0) { func_800C9700_func_800C9C48(arg0); }

extern void func_800C9654_func_800C9C68(void);
void func_800C9C68(void) {
    func_800C9654_func_800C9C68();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9C88.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9D5C.s")

extern int func_800C9730_func_800C9DE4(int, int);
int func_800C9DE4(int a0) { return func_800C9730_func_800C9DE4(a0, 0xA); }

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9E04.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9E34.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9E98.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9FE8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800CA190.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800CA220.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800CA4A0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800CA5F8.s")
