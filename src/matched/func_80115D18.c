typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 *unk8;
    s32 unkC;
    s32 unk10;
    float unk14;
    s16 unk18;
    s16 unk1A;
} S;
s16 func_80115D18(S *s) {
    s16 v;
    v = *s->unk8++ << 8;
    v |= *s->unk8++;
    return v;
}
