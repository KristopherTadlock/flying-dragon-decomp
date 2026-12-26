#include "common.h"









struct S_func_8034D504 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 func_80098B58_func_8034D504(s32);
void func_8034D504(struct S_func_8034D504 *arg0, struct S_func_8034D504 *arg1) {
    arg1->unk4 = arg0->unk8 - arg1->unk8;
    arg1->unk4--;
    arg1->unk4 += func_80098B58_func_8034D504(2);
    if (arg1->unk4 < 0) {
        arg1->unk4 = 1;
    }
    if (arg1->unk4 >= 10) {
        arg1->unk4 = 10;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E1304/func_8034D570.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E1304/func_8034D718.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E1304/func_8034D9B0.s")

       

struct Src_func_8034EB6C { u8 b; char pad[3]; s32 w; s32 pad2; };
struct Dst_func_8034EB6C { u8 b; char pad[3]; s32 w; };
extern struct Src_func_8034EB6C D_8035EC18_func_8034EB6C[];
extern struct Dst_func_8034EB6C D_8035F550_func_8034EB6C[];
void func_8034EB6C(void) {
    D_8035F550_func_8034EB6C[0].b = D_8035EC18_func_8034EB6C[0].b;
    D_8035F550_func_8034EB6C[0].w = D_8035EC18_func_8034EB6C[0].w;
    D_8035F550_func_8034EB6C[1].b = D_8035EC18_func_8034EB6C[1].b;
    D_8035F550_func_8034EB6C[1].w = D_8035EC18_func_8034EB6C[1].w;
    D_8035F550_func_8034EB6C[2].b = D_8035EC18_func_8034EB6C[2].b;
    D_8035F550_func_8034EB6C[2].w = D_8035EC18_func_8034EB6C[2].w;
    D_8035F550_func_8034EB6C[3].b = D_8035EC18_func_8034EB6C[3].b;
    D_8035F550_func_8034EB6C[3].w = D_8035EC18_func_8034EB6C[3].w;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E1304/func_8034EBC0.s")

       
extern s32 D_802082A8_func_8034F0C4[];
extern s32 D_8035EDF8_func_8034F0C4;
extern s32 D_80357A98_func_8034F0C4[];
extern void func_800C1F70_func_8034F0C4(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_800ADAC4_func_8034F0C4(s32 *, s32, s32, s32, s32, s32);
void func_8034F0C4(s32 arg0) {
    if (arg0 == 0) {
        func_800C1F70_func_8034F0C4(D_802082A8_func_8034F0C4, 0xE, D_80357A98_func_8034F0C4[D_8035EDF8_func_8034F0C4], 0x520, 2, 2, 0);
    } else {
        func_800ADAC4_func_8034F0C4(D_802082A8_func_8034F0C4, 0xE, D_80357A98_func_8034F0C4[D_8035EDF8_func_8034F0C4], 2, 2, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E1304/func_8034F164.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E1304/func_8034F7D4.s")


struct S_func_8035056C { char pad[0x54]; s32 f54; s32 f58; char pad2[0x100]; s32 f15C; };
extern struct S_func_8035056C D_8020FE80_func_8035056C;
void func_80350604_func_8035056C(s32, s32);
void func_8035056C(void) {
    if (D_8020FE80_func_8035056C.f54 != 0 && D_8020FE80_func_8035056C.f58 == 2) {
        func_80350604_func_8035056C(0, D_8020FE80_func_8035056C.f15C - 9);
    }
}

       
typedef struct { char pad0[0x54]; s32 unk54; s32 unk58; char pad5C[0x168-0x5C]; s32 unk168; } Ent_func_803505B8;
extern Ent_func_803505B8 D_8020FE80_func_803505B8;
extern void func_80350604_func_803505B8(s32, s32);
void func_803505B8(void) {
    if (D_8020FE80_func_803505B8.unk54 != 0 && D_8020FE80_func_803505B8.unk58 == 2) {
        func_80350604_func_803505B8(1, D_8020FE80_func_803505B8.unk168 - 9);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E1304/func_80350604.s")









extern s32 D_8035EAE4_func_803508E4;
extern void func_800BE0F4_func_803508E4(s32);
void func_803508E4(void) {
    func_800BE0F4_func_803508E4(D_8035EAE4_func_803508E4);
}
