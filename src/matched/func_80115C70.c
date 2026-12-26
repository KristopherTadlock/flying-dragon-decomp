typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef struct { s32 unk0; s32 unk4; u8 *unk8; s32 unkC; s32 unk10; float unk14; s16 unk18; s16 unk1A; } State;
extern s32 func_80115848(State *);
/* Exact in TU context (tu_midi5800.c, -O3, func_80115848 static
   in same TU, before the midi15 trio). */
s32 func_80115C70(State *s, s32 *out) {
    u8 *p;
    if ((u32)s->unk8 >= (u32)(s->unk0 + s->unk10)) return 0;
    p = s->unk8;
    *out = func_80115848(s);
    s->unk8 = p;
    return 1;
}
