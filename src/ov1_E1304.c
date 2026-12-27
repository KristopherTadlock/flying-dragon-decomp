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


typedef struct { u8 unk0; s32 unk4; s32 unk8; } Out_func_8034D718;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } In_func_8034D718;
extern s32 D_8020917C_func_8034D718;
extern s32 D_8020C294_func_8034D718;
extern u8 D_803577FC_func_8034D718[][4];
s32 func_80339D50(s32);
void func_8034D0EC_func_8034D718(u8);
s32 func_8034D280(s32, s32, In_func_8034D718 *);
s32 func_8034D3D8(s32);
s32 func_8034D42C(s32, s32, s32);
void func_8034D504_func_8034D718(In_func_8034D718 *, Out_func_8034D718 *);
void func_8034D570_func_8034D718(s32, s32, Out_func_8034D718 *, Out_func_8034D718 *, s32);
void func_8034D718(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Out_func_8034D718 *arg4) {
    In_func_8034D718 in[4];
    Out_func_8034D718 out[4];
    s32 idx;
    s32 result;
    s32 v;
    result = func_80339D50(func_8034D280(arg0, arg1 - 9, &in[0]));
    v = func_8034D3D8(D_8020917C_func_8034D718);
    out[0].unk8 = func_8034D42C(result, v, 0);
    out[1].unk8 = func_8034D42C(result, v, 1);
    out[2].unk8 = func_8034D42C(result, v, 2);
    out[3].unk8 = func_8034D42C(result, v, 3);
    func_8034D504_func_8034D718(&in[0], &out[0]);
    func_8034D504_func_8034D718(&in[1], &out[1]);
    func_8034D504_func_8034D718(&in[2], &out[2]);
    func_8034D504_func_8034D718(&in[3], &out[3]);
    idx = arg2 - 9;
    func_8034D570_func_8034D718(idx, result, &out[0], &arg4[0], 0);
    func_8034D570_func_8034D718(idx, result, &out[1], &arg4[1], 1);
    func_8034D570_func_8034D718(idx, result, &out[2], &arg4[2], 3);
    func_8034D570_func_8034D718(idx, result, &out[3], &arg4[3], 2);
    if (arg3 != 0) {
        if (D_803577FC_func_8034D718[idx][0] != 0xFF) {
            arg4[0].unk0 = D_803577FC_func_8034D718[idx][0];
            arg4[0].unk4 = out[0].unk4;
            arg4[0].unk8 = 0;
        }
        if (D_803577FC_func_8034D718[idx][1] != 0xFF) {
            arg4[1].unk0 = D_803577FC_func_8034D718[idx][1];
            arg4[1].unk4 = out[1].unk4;
            arg4[1].unk8 = 0;
        }
        if (D_803577FC_func_8034D718[idx][2] != 0xFF) {
            arg4[2].unk0 = D_803577FC_func_8034D718[idx][2];
            arg4[2].unk4 = out[2].unk4;
            arg4[2].unk8 = 0;
        }
        if (D_803577FC_func_8034D718[idx][3] != 0xFF) {
            arg4[3].unk0 = D_803577FC_func_8034D718[idx][3];
            arg4[3].unk4 = out[3].unk4;
            arg4[3].unk8 = 0;
        }
    }
    if (arg2 == 17 && D_8020C294_func_8034D718 != 0) {
        arg4[0].unk0 = 2;
        arg4[0].unk4 = 0xA;
        arg4[0].unk8 = 0;
        arg4[1].unk0 = 0x21;
        arg4[1].unk4 = 0xA;
        arg4[1].unk8 = 0;
        arg4[2].unk0 = 0x23;
        arg4[2].unk4 = 0xA;
        arg4[2].unk8 = 0;
        arg4[3].unk0 = 0x46;
        arg4[3].unk4 = 0xA;
        arg4[3].unk8 = 0;
    }
    if (arg4[0].unk0 != 0xFF) {
        func_8034D0EC_func_8034D718(arg4[0].unk0);
    }
    if (arg4[1].unk0 != 0xFF) {
        func_8034D0EC_func_8034D718(arg4[1].unk0);
    }
    if (arg4[2].unk0 != 0xFF) {
        func_8034D0EC_func_8034D718(arg4[2].unk0);
    }
    if (arg4[3].unk0 != 0xFF) {
        func_8034D0EC_func_8034D718(arg4[3].unk0);
    }
}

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
