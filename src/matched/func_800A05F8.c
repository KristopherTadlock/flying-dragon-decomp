/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
void func_8009C1A8(void *, void *, s32, s32, s32);
void func_8009C314(s32);
void func_8009CB00(s32);
void func_8009D438(int *, s32);
Gfx *func_800ACC84(Gfx *, void *);
Gfx *func_800AE19C(Gfx *, s32);
Gfx *func_800AE274(Gfx *, void *);
void func_800C7E20(Gfx **);
void func_80103298(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_80103450(s32, s32);
void func_801036B4(void *, f32, f32, f32, f32, f32, f32, f32);
void func_801038A8(void *);
void func_801045C0(void);
#define GFXW(a,b) { Gfx *_g = D_801696C8++; _g->w0 = (a); _g->w1 = (b); }
void func_800A05F8(void) {
    void *p;
    Gfx *q;
    func_80103450(0, 0xA);
    D_801696C8 = ((Gfx *)D_8016B374);
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&D_80148E08))[D_801696CC];
    func_8009CB00(3);
    (*((Struct_800A05F8M328*)&D_8016B328)).unk8 += 2;
    D_801696C8 = func_800ACC84(D_801696C8, &(*((Struct_800A05F8M328*)&D_8016B328)));
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    func_801045C0();
    func_8009C1A8(p, ((Gfx *)D_8016B374), (((int)D_801696C8 - (int)((Gfx *)D_8016B374)) >> 3) << 3, 6, 0);
    D_801696C8 = ((Gfx *)D_8016B370);
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&D_80148E08))[D_801696CC];
    func_8009CB00(3);
    GFXW(0xFA000000, 0xD8)
    D_801696C8 = func_800ACC84(D_801696C8,((char*)&D_8016B310));
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    func_801045C0();
    func_8009C1A8(p, ((Gfx *)D_8016B370), (((int)D_801696C8 - (int)((Gfx *)D_8016B370)) >> 3) << 3, 6, 0);
    D_801696C8 = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&D_801490C8))[D_801696CC];
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&D_80148E08))[D_801696CC];
    func_8009C314(1);
    GFXW(0xBC000002, 0x80000040)
    GFXW(0x03860010, (int)&D_8013F5A8)
    GFXW(0x03880010, (int)&D_8013F5A0)
    func_801036B4(&D_8016B0B0, 0.0f, 320.0f, 0.0f, 240.0f, -1.0f, 10.0f, 1.0f);
    func_80103298(&D_8016B0F0, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    GFXW(0x01030040, (int)&D_8016B0B0)
    GFXW(0x01010040, (int)&D_8016B0F0)
    func_801038A8(&D_8016B130);
    GFXW(0x01020040, (int)&D_16B130)
    func_800C7E20(&D_801696C8);
    { Gfx *_g = D_801696C8++; _g->w1 = 0; _g->w0 = 0xE9000000; }
    GFXW(0xB8000000, 0)
    func_801045C0();
    q = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&D_801490C8))[D_801696CC];
    func_8009C1A8(p, q, (((int)D_801696C8 - (int)q) >> 3) << 3, 2, 0);
    D_801696C8 = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&D_801490C8))[D_801696CC];
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&D_80148E08))[D_801696CC];
    func_8009CB00(3);
    if (D_802082BC != 0) D_801696C8 = func_800AE274(D_801696C8,((char*)&D_802082A8));
    if (D_802082A4 != 0) D_801696C8 = func_800AE274(D_801696C8,((char*)&D_80208290));
    { Gfx *_g = D_801696C8++; _g->w1 = 0; _g->w0 = 0xE9000000; }
    GFXW(0xB8000000, 0)
    func_801045C0();
    q = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&D_801490C8))[D_801696CC];
    func_8009C1A8(p, q, (((int)D_801696C8 - (int)q) >> 3) << 3, 6, 0);
    D_801696C8 = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&D_801490C8))[D_801696CC];
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&D_80148E08))[D_801696CC];
    func_8009CB00(4);
    GFXW(0xFA000000, 0x7F)
    D_801696C8 = func_800AE19C(D_801696C8, 0);
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    func_801045C0();
    q = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&D_801490C8))[D_801696CC];
    func_8009C1A8(p, q, (((int)D_801696C8 - (int)q) >> 3) << 3, 6, 0);
    func_8009D438(&(*((int*)&D_80122450)), 0x40);
    if (D_80123134 != 0) func_80103450(0, 0x37);
}
