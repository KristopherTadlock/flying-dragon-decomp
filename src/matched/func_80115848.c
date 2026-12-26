typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef struct { s32 unk0; s32 unk4; u8 *unk8; s32 unkC; s32 unk10; float unk14; s16 unk18; s16 unk1A; } State;
/* Exact only in TU context (tu_midi5800.c, -O3, static, callers
   func_80115894 + func_80115C70 in same TU). */
s32 func_80115848(State *s) {
    s32 c;
    s32 result;
    c = *s->unk8++;
    result = c;
    if (c & 0x80) {
        result = c & 0x7F;
        do {
            c = *s->unk8++;
            result = (result << 7) + (c & 0x7F);
        } while (c & 0x80);
    }
    return result;
}
