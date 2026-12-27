typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef float f32;
struct Local { s32 f0; s32 sum; s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; s32 h; };
struct P { char pad[0xA0]; s16 unkA0; s16 unkA2; char pad2[0xFC-0xA4]; u16 unkFC; char pad3[2]; };
struct G { char pad[0x64]; s32 unk64; char pad2[0xF0-0x68]; s32 unkF0; char pad3[0x15C-0xF4]; s32 unk15C; char pad4[8]; s32 unk168; };
extern struct G D_8020FE80; extern struct P D_80215BC0[]; extern f32 D_80375B88[]; extern f32 D_803760B0;
extern s32 func_80371D38(struct P *, s32); extern s32 func_80371EC0(struct P *, s32);
extern s32 func_80372068(struct P *, s32); extern s32 func_80372210(struct P *, s32);
extern s32 func_80372398(struct P *, s32); extern s32 func_803725E4(struct P *, s32);
extern s32 func_80372614(struct P *, s32); extern s32 func_8037263C(struct P *, s32);
extern void func_80371C6C(struct Local *); extern void func_803712F8(void);
void func_80371520(s32 arg0) {
    s32 i; struct P *p; struct Local loc; char *q; s32 a; s32 b; s32 v; char *base;
    i = D_8020FE80.unkF0;
    if (i < 0) i = 0;
    if (i >= 8) i = 7;
    D_803760B0 = D_80375B88[i];
    for (i = 0, p = D_80215BC0; i < 2; i++) {
        if (p->unkFC == 0) {
            base = (char *)&D_8020FE80 + i * 0xDC8;
            loc.a = func_80371D38(p, i);
            loc.b = func_80371EC0(p, i);
            loc.c = func_80372068(p, i);
            loc.d = func_80372210(p, i);
            loc.e = func_80372398(p, i);
            loc.f = func_803725E4(p, i);
            loc.g = func_80372614(p, i);
            loc.h = func_8037263C(p, i);
            func_80371C6C(&loc);
            q = base; q += (i == 0 ? D_8020FE80.unk15C : D_8020FE80.unk168) * 0xC4;
            a = *(u16 *)(q + 0x1290);
            b = *(u16 *)(q + 0x1974);
            if (D_8020FE80.unk64 == 0) {
                a = loc.f0;
                if (a >= 0x15) { if (b >= 0x15) a = 0x17; else a = 0x15; }
                if (b >= 0x15) { if (a >= 0x15) b = 0x17; else b = 0x16; }
                loc.f0 = a;
                if (arg0 != 0) *(u16 *)(q + 0x1974) = b;
            } else {
                b = loc.f0;
                if (a >= 0x15) { if (b >= 0x15) a = 0x17; else a = 0x15; }
                if (b >= 0x15) { if (a >= 0x15) b = 0x17; else b = 0x16; }
                loc.f0 = b;
                if (arg0 != 0) *(u16 *)(q + 0x1290) = a;
            }
            p->unkA0 = loc.f0;
            p->unkA2 = loc.sum;
            p->unkFC++;
        }
        p++;
    }
    func_803712F8();
}
