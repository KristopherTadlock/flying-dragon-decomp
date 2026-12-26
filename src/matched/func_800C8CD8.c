typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct B { char pad8[8]; f32 f8; f32 fC; f32 f10; char pad14[8]; u16 f1C; u16 f1E; u16 f20; u16 f22; };
struct A { char pad14[0x14]; s32 f14; char pad20[8]; f32 f20; char pad34[0x10]; f32 f34; f32 f38; f32 f3C; char pad70[0x30]; s32 f70; struct B *f74; };
struct E { s32 f0; s32 f4; f32 f8; f32 fC; f32 f10; u16 f14; u16 f16; s16 f18; s16 f1A; u16 f1C; u16 f1E; u16 f20; u16 f22; s16 f24; s16 f26; s16 f28; s16 f2A; };
struct S16 { s16 x; s16 y; s16 z; };
struct V { f32 x; f32 y; f32 z; s32 w; };
extern s32 D_801224C0;
extern struct E *D_8020A7E0;
extern struct E *D_8020A7E4;
extern u16 D_8012E468[];
extern s32 D_8012E274[];
s32 func_800C7280(s32, s32, u16, struct V *, s32, s32, struct E *, f32, s32, s32);
void func_800C8CD8(struct A *a0, s32 a1, u16 a2, s16 a3, s16 arg4, s16 arg5, struct S16 *arg6) {
    struct B *b;
    struct E *e;
    s32 i;
    s32 count;
    s32 t;
    struct V v;
    s32 r;
    b = a0->f74;
    if (D_801224C0 == a0->f70) {
        e = D_8020A7E0;
    } else {
        e = D_8020A7E4;
    }
    t = D_8012E468[a1];
    count = 0;
    for (i = 0; i < 7; i++) {
        if (e->f14 == 0xFFFF) {
            break;
        }
        if (a1 == e->f18) {
            t += 0x800;
            count++;
        }
        e++;
    }
    if (i < 7 && count < 4) {
        v.x = a0->f34 + arg6->x;
        v.y = a0->f38 + arg6->y;
        v.z = a0->f3C + arg6->z;
        v.w = 0;
        e->f8 = b->f8;
        e->fC = b->fC;
        e->f10 = b->f10;
        e->f4 = 0;
        e->f14 = 0;
        e->f16 = t;
        e->f18 = a1;
        e->f1A = 0;
        e->f1C = b->f1C;
        e->f1E = b->f1E;
        e->f20 = b->f20;
        e->f22 = b->f22;
        e->f24 = a3;
        e->f26 = arg4;
        e->f28 = arg5;
        e->f2A = 0;
        r = func_800C7280(0x2800, t & 0xFFFF, a2, &v, D_8012E274[a1], a0->f70, e, a0->f20, -1, a0->f14);
        e->f0 = r;
        if (r == 0) {
            e->f14 = 0xFFFF;
        }
    }
}
