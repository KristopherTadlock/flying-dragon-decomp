/* func_8010AC14 piece (308 bytes, ROM 0x75814), IDO 5.3 -O3, EXACT.
 * Address-taken (funcptr) dead caller preserves standard ABI,
 * target at .text+0, .text 320, no tail relocations, trimmable
 * to 308, no .rodata. Key (wave136 w2): g load via absolute
 * address *(void **)0x801342F0 instead of extern D_801342F0 --
 * keeps g-address temp in $t6 separate from g value in $a0
 * (orig $t6/$t7/$t8 temps); symbol forms (&D_801342F0 deref,
 * struct/array) stay 8. Integration: tu_groups {"name":"ac14",
 * "opt":"-O3","funcs":["func_8010AC14"],"static":["func_8010AC14"],
 * "trim":true} with this file as src/tu/ac14.c. Note the absolute
 * address is load-bearing for matching; D_801342F0 extern decl
 * retained for reference. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { s32 f0; s32 f4; s32 f8; } T;
typedef struct { s32 f0; void *f4; void *f8; char pad[8]; char f14[20]; s32 f28; char pad2[12]; s32 f38; s32 f3C; s32 f40; s32 f44; s32 f48; s32 f4C; } S;
void *func_80107BB0(s32, s32, s32, s32, s32);
void func_801118AC(void *, void *, s32);
void func_80113260(void *, S *);
void func_801116FC(void *, void *, s32);
s32 func_80111820(void *, void *);
extern void *D_801342F0;
extern char func_8010A6CC[];
static void func_8010AC14(S *, T *);
void piece_caller(void) {
    S *s = 0; T *t = 0; void (*fp)(S *, T *) = func_8010AC14;
    struct { s32 a; s32 b; } arr[1];
    if (0) {
        fp(s, t);

    }
    
}

static void func_8010AC14(S *s, T *t) {
    s32 i;
    char *p;
    struct { s16 type; char pad[10]; } msg;
    s->f44 = t->f0;
    s->f3C = -1;
    s->f48 = 16000;
    p = func_80107BB0(0, 0, t->f8, 1, t->f0 * 48);
    s->f40 = (s32)p;
    for (i = 0; i < (u32)t->f0; i++) {
        *(s32 *)(p + i * 48 + 28) = 0;
    }
    func_801118AC(&s->f14, func_80107BB0(0, 0, t->f8, 1, t->f4 * 28), t->f4);
    { void *g = *(void **)0x801342F0; s->f0 = 0;
    s->f8 = func_8010A6CC;
    s->f4 = s;
    s->f38 = (s32)g;
    func_80113260(g, s); }
    msg.type = 5;
    func_801116FC(&s->f14, &msg, s->f48);
    s->f4C = func_80111820(&s->f14, &s->f28);
}
