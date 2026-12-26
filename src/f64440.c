#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800F9840.s")


struct Elem_func_800F98D8 { char pad[0x2FC]; };
extern struct Elem_func_800F98D8 D_8020AEA8[];
extern void func_800F9840_func_800F98D8();
void func_800F98D8(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        func_800F9840_func_800F98D8(&D_8020AEA8[i], i);
    }
}



struct S_func_800F992C { u8 unk0; u8 unk1; u8 unk2; u8 unk3; u8 unk4; u8 unk5; u8 unk6; u8 unk7; u8 unk8; u8 unk9; s16 unkA; s16 unkC; };
void func_800F992C(struct S_func_800F992C *arg0) {
    arg0->unk0 = 0;
    arg0->unk1 = 0;
    arg0->unk2 = 0;
    arg0->unk3 = 0;
    arg0->unk4 = 0;
    arg0->unk5 = 0;
    arg0->unk6 = 0;
    arg0->unk7 = 0;
    arg0->unk8 = 0;
    arg0->unk9 = 0;
    arg0->unkA = 0;
    arg0->unkC = 0;
}

struct S_func_800F9960 { char pad[0x2FC]; };
extern struct S_func_800F9960 D_8020AEA8_func_800F9960;
extern struct S_func_800F9960 D_8020B4A0;
void func_800F992C_func_800F9960();
void func_800F9960(void) { struct S_func_800F9960 *p;
p = &D_8020AEA8_func_800F9960; do {
func_800F992C_func_800F9960(p);
p++;
} while (p != &D_8020B4A0); }

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800F99A8.s")

struct S_func_800F9A60 { char pad[0x2FC]; };
extern struct S_func_800F9A60 D_8020AEA8_func_800F9A60;
extern struct S_func_800F9A60 D_8020B4A0_func_800F9A60;
void func_800F99A8_func_800F9A60(struct S_func_800F9A60 *arg0);
void func_800F9A60(void) {
    struct S_func_800F9A60 *p = &D_8020AEA8_func_800F9A60, *end = &D_8020B4A0_func_800F9A60;
    do {
        func_800F99A8_func_800F9A60(p);
        p++;
    } while (p != end);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800F9AA8.s")

struct S_func_800F9B34 { char pad[0x2FC]; };
extern struct S_func_800F9B34 D_8020AEA8_func_800F9B34[];
extern struct S_func_800F9B34 D_8020B4A0_func_800F9B34;
void func_800F9AA8();
void func_800F9B34(void) {
    char *p; char *end;
    p = (char *)D_8020AEA8_func_800F9B34; end = (char *)&D_8020B4A0_func_800F9B34;
    do { func_800F9AA8(p); p += 0x2FC; } while (p != end);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800F9B7C.s")

extern char D_8020AEA8_func_800F9BFC;
extern char D_8020B4A0_func_800F9BFC;
void func_800F9B7C_func_800F9BFC();
void func_800F9BFC(void) {
    char *p = &D_8020AEA8_func_800F9BFC, *end = &D_8020B4A0_func_800F9BFC;
    do {
        func_800F9B7C_func_800F9BFC(p);
        p += 0x2FC;
    } while (p != end);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800F9C44.s")

extern char D_8020B780[];
extern char D_8020C038[];
extern void func_800F9C44_func_800F9E58(char *);
void func_800F9E58(void) {
    char *p;
    char *end;
    p = D_8020B780; end = D_8020C038;
    do {
        func_800F9C44_func_800F9E58(p);
        p += 0x45C;
    } while (p != end);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800F9EA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FA500.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FAD88.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FAE5C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FB21C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FB4A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FB548.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FB998.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FC374.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FC52C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FCFC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FD0E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FDF08.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FDF94.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FE04C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FE52C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FE720.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FE840.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FE9A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FEA60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FF12C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FF29C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FF2F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FF3E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FF440.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FF9D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FFA98.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_80100C00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_80100EDC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_801017B0.s")
