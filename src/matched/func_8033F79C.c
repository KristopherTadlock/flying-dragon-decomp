typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8020A7D8; extern f32 D_80358914;
typedef struct { char pad[0x60]; f32 unk60; f32 unk64; f32 unk68; } Ent;
extern void func_80097880(s32, s32); extern void gameInitEffectsForFighter(s32); extern void gameResetEffectState(void);
extern Ent *gameSpawnEffect(s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
void func_8033F79C(s32 arg0, s32 arg1) {
    Ent *v; f32 x;
    func_80097880(arg0, arg1);
    if (D_8020A7D8 == 0) { gameInitEffectsForFighter(0); } else { gameResetEffectState(); }
    v = gameSpawnEffect(0, (u8)arg0, 0, arg1, 0, 0, 0, 180.0f, 0, 0);
    x = D_80358914; v->unk60 = x; v->unk64 = x; v->unk68 = x;
}
