typedef int s32; typedef short s16; typedef float f32;
typedef struct { s32 unk0; s32 unk4; } Gfx;
typedef struct { char pad[0x58]; } Small;
typedef struct { char pad[0x4000]; } Big;
typedef struct { char pad[8]; s16 unk8; } M328;
extern Small D_80148E08[]; extern Big D_801490C8[];
extern Gfx *D_801696C8; extern s32 D_801696CC;
extern char D_8016B0B0[]; extern char D_8016B0F0[]; extern char D_8016B130[];
extern char D_16B130[];
extern char D_8016B310[]; extern M328 D_8016B328;
extern Gfx *D_8016B370; extern Gfx *D_8016B374;
extern int D_80122450; extern s32 D_80123134;
extern char D_8013F5A0[]; extern char D_8013F5A8[];
extern char D_80208290[]; extern s32 D_802082A4;
extern char D_802082A8[]; extern s32 D_802082BC;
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
#define GFXW(a,b) { Gfx *_g = D_801696C8++; _g->unk0 = (a); _g->unk4 = (b); }
void func_800A05F8(void) {
    void *p;
    Gfx *q;
    func_80103450(0, 0xA);
    D_801696C8 = D_8016B374;
    p = &D_80148E08[D_801696CC];
    func_8009CB00(3);
    D_8016B328.unk8 += 2;
    D_801696C8 = func_800ACC84(D_801696C8, &D_8016B328);
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    func_801045C0();
    func_8009C1A8(p, D_8016B374, (((int)D_801696C8 - (int)D_8016B374) >> 3) << 3, 6, 0);
    D_801696C8 = D_8016B370;
    p = &D_80148E08[D_801696CC];
    func_8009CB00(3);
    GFXW(0xFA000000, 0xD8)
    D_801696C8 = func_800ACC84(D_801696C8, &D_8016B310);
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    func_801045C0();
    func_8009C1A8(p, D_8016B370, (((int)D_801696C8 - (int)D_8016B370) >> 3) << 3, 6, 0);
    D_801696C8 = (Gfx *)&D_801490C8[D_801696CC];
    p = &D_80148E08[D_801696CC];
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
    { Gfx *_g = D_801696C8++; _g->unk4 = 0; _g->unk0 = 0xE9000000; }
    GFXW(0xB8000000, 0)
    func_801045C0();
    q = (Gfx *)&D_801490C8[D_801696CC];
    func_8009C1A8(p, q, (((int)D_801696C8 - (int)q) >> 3) << 3, 2, 0);
    D_801696C8 = (Gfx *)&D_801490C8[D_801696CC];
    p = &D_80148E08[D_801696CC];
    func_8009CB00(3);
    if (D_802082BC != 0) D_801696C8 = func_800AE274(D_801696C8, &D_802082A8);
    if (D_802082A4 != 0) D_801696C8 = func_800AE274(D_801696C8, &D_80208290);
    { Gfx *_g = D_801696C8++; _g->unk4 = 0; _g->unk0 = 0xE9000000; }
    GFXW(0xB8000000, 0)
    func_801045C0();
    q = (Gfx *)&D_801490C8[D_801696CC];
    func_8009C1A8(p, q, (((int)D_801696C8 - (int)q) >> 3) << 3, 6, 0);
    D_801696C8 = (Gfx *)&D_801490C8[D_801696CC];
    p = &D_80148E08[D_801696CC];
    func_8009CB00(4);
    GFXW(0xFA000000, 0x7F)
    D_801696C8 = func_800AE19C(D_801696C8, 0);
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    func_801045C0();
    q = (Gfx *)&D_801490C8[D_801696CC];
    func_8009C1A8(p, q, (((int)D_801696C8 - (int)q) >> 3) << 3, 6, 0);
    func_8009D438(&D_80122450, 0x40);
    if (D_80123134 != 0) func_80103450(0, 0x37);
}
