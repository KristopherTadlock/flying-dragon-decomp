typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct Elem { s16 a; s16 pad; s16 b; s16 c; void *ptr; };
struct S { char pad0[0x24]; s32 f24; s32 f28; char pad1[0x28]; struct Elem items[1]; };
struct Row { s16 v[32]; };
extern struct Row D_80375610[];
extern struct Row D_80375710[];
extern char D_803743B8;
void func_8036FB74(struct S *p, s16 idx, s16 val) {
    p->items[idx].a = val;
    p->items[idx].b = D_80375610[p->f24].v[p->f28] << 3;
    p->items[idx].c = D_80375710[p->f24].v[p->f28] << 3;
    p->items[idx].ptr = &D_803743B8;
}
