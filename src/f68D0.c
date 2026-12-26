#include "common.h"

extern int D_8012312C_func_8009BCD0;
extern short D_80146E04_func_8009BCD0;
extern short D_80146E06_func_8009BCD0;
extern int D_801696CC_func_8009BCD0;
void func_8009BCD0(void) {
    D_80146E04_func_8009BCD0 = 2;
    D_80146E06_func_8009BCD0 = 4;
    D_8012312C_func_8009BCD0 = -1;
    D_801696CC_func_8009BCD0 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/func_8009BD00.s")

int func_801041D0_func_8009C120();
int func_80104320_func_8009C120();
int func_8009BD00();
extern int D_80146C50_func_8009C120;
extern int D_80148E08_func_8009C120;
void func_8009C120(int arg0) {
    func_801041D0_func_8009C120(&D_80146C50_func_8009C120, 6, func_8009BD00, arg0, &D_80148E08_func_8009C120, 10);
    func_80104320_func_8009C120(&D_80146C50_func_8009C120);
}

extern int D_80146C10_func_8009C174;
void func_80102070_func_8009C174();
short func_8009C174(void) {
    short *p;
    p = 0;
    func_80102070_func_8009C174(&D_80146C10_func_8009C174, &p, 1);
    return *p;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/func_8009C1A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/func_8009C314.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/func_8009C7A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/func_8009CB00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/func_8009CD20.s")

  
struct Gfx_func_8009CFE4 { s32 unk0; s32 unk4; };
extern s32 D_8012A084_func_8009CFE4;
extern s32 D_8013F7C8_func_8009CFE4;
extern s32 D_8013F848_func_8009CFE4;
extern s32 D_8013F858_func_8009CFE4;
extern s32 D_8013F868_func_8009CFE4;
extern s32 D_8013F86C_func_8009CFE4;
extern f32 D_8013F870_func_8009CFE4;
extern f32 D_8013F874_func_8009CFE4;
extern u16 D_8013F878_func_8009CFE4;
extern struct Gfx_func_8009CFE4 *D_801696C8_func_8009CFE4[];
void func_80103720_func_8009CFE4(s32 *, s32);
void func_80104F00_func_8009CFE4(s32, u16 *, s32, s32, f32, f32, f32);
void func_8009CFE4(s32 arg0) {
    s32 pad[6];
    s32 sp2C;
    struct Gfx_func_8009CFE4 *g;
    func_80104F00_func_8009CFE4(arg0, &D_8013F878_func_8009CFE4, D_8013F86C_func_8009CFE4, 0x3FAAAAAB, D_8013F870_func_8009CFE4, D_8013F874_func_8009CFE4, 1.0f);
    sp2C = arg0 + 0x40;
    func_80103720_func_8009CFE4(&D_8013F7C8_func_8009CFE4, sp2C);
    if (D_8012A084_func_8009CFE4 != 0 || D_8013F868_func_8009CFE4 != 0) {
        g = D_801696C8_func_8009CFE4[0];
        D_801696C8_func_8009CFE4[0] = g + 1;
        g->unk0 = 0x03840010; g->unk4 = (s32)&D_8013F848_func_8009CFE4;
        g = D_801696C8_func_8009CFE4[0];
        D_801696C8_func_8009CFE4[0] = g + 1;
        g->unk0 = 0x03820010; g->unk4 = (s32)&D_8013F858_func_8009CFE4;
    }
    g = D_801696C8_func_8009CFE4[0];
    D_801696C8_func_8009CFE4[0] = g + 1;
    g->unk0 = 0xBC00000E;
    g->unk4 = D_8013F878_func_8009CFE4;
    g = D_801696C8_func_8009CFE4[0];
    D_801696C8_func_8009CFE4[0] = g + 1;
    g->unk0 = 0x01030040;
    g->unk4 = arg0;
    g = D_801696C8_func_8009CFE4[0];
    D_801696C8_func_8009CFE4[0] = g + 1;
    g->unk0 = 0x01010040;
    g->unk4 = sp2C;
    g = D_801696C8_func_8009CFE4[0];
    D_801696C8_func_8009CFE4[0] = g + 1;
    g->unk4 = 0;
    g->unk0 = 0xE7000000;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/func_8009D144.s")

       
typedef struct { u32 w0; u32 w1; } G_func_8009D438;
typedef struct { char pad[0x58]; } A_func_8009D438;
typedef struct { char pad[0x280]; } B_func_8009D438;
typedef struct { char pad[0x8C0]; } C_func_8009D438;
extern u16 D_80122450_func_8009D438; extern s32 D_80123128_func_8009D438; extern G_func_8009D438 *D_801696C8_func_8009D438; extern s32 D_801696CC_func_8009D438;
extern A_func_8009D438 D_801698D0_func_8009D438[]; extern B_func_8009D438 D_80169980_func_8009D438[]; extern A_func_8009D438 D_80169E80_func_8009D438[]; extern C_func_8009D438 D_80169F30_func_8009D438[];
void func_8009C314_func_8009D438(s32); void func_80099130_func_8009D438(void *); void func_801045C0_func_8009D438();
void func_8009C1A8(void *, void *, s32, s32, s32);
void func_8009D438(void *arg0, s32 arg1) {
    G_func_8009D438 *g;
    s32 saved;
    G_func_8009D438 *base;
    saved = D_801696CC_func_8009D438;
    if (arg1 == 0x40) {
        if (D_80122450_func_8009D438 == 0xFF) goto block_else;
    } else if (D_80122450_func_8009D438 != 0) {
        goto block_else;
    }
    {
        base = (G_func_8009D438 *)&D_80169980_func_8009D438[D_80123128_func_8009D438];
        D_801696C8_func_8009D438 = base;
        func_8009C314_func_8009D438(0);
        g = D_801696C8_func_8009D438; D_801696C8_func_8009D438 = g + 1; g->w0 = 0xE9000000; g->w1 = 0;
        g = D_801696C8_func_8009D438; D_801696C8_func_8009D438 = g + 1; g->w0 = 0xB8000000; g->w1 = 0;
        func_801045C0_func_8009D438();
        func_8009C1A8(&D_801698D0_func_8009D438[D_80123128_func_8009D438], base, ((s32)((char *)D_801696C8_func_8009D438 - (char *)base) >> 3) * 8, 4, arg1);
    }
    goto block_end;
block_else:
    {
        base = (G_func_8009D438 *)&D_80169F30_func_8009D438[D_80123128_func_8009D438];
        D_801696C8_func_8009D438 = base;
        func_8009C314_func_8009D438(0);
        if (arg1 == 0x40) {
            if (D_80122450_func_8009D438 == 0xFF) {
                func_80099130_func_8009D438(arg0);
            }
        } else {
            func_80099130_func_8009D438(arg0);
        }
        g = D_801696C8_func_8009D438; D_801696C8_func_8009D438 = g + 1; g->w0 = 0xE9000000; g->w1 = 0;
        g = D_801696C8_func_8009D438; D_801696C8_func_8009D438 = g + 1; g->w0 = 0xB8000000; g->w1 = 0;
        func_801045C0_func_8009D438();
        func_8009C1A8(&D_80169E80_func_8009D438[D_80123128_func_8009D438], base, ((s32)((char *)D_801696C8_func_8009D438 - (char *)base) >> 3) * 8, 4, arg1);
    }
block_end:
    D_801696CC_func_8009D438 = saved;
}
