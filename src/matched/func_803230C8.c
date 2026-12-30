
typedef int s32;
typedef struct { s32 unk0; s32 unk4; } Entry;
extern s32 D_8035FA20;
extern s32 D_8035FA08;
extern s32 D_8020FED4;
extern s32 D_8035EAD0;
extern Entry D_8035EAB0;
extern s32 D_8035FA34;
extern void gamePlaySound(s32);
extern void func_803246B8(s32);
extern void func_8031F22C(s32, s32, s32, s32);
extern void func_8032670C(void);
void func_803230C8(void) {
    gamePlaySound(0x1F);
    func_803246B8(1);
    if (D_8035FA20 == 0) {
        D_8035FA20 = D_8035FA08;
    }
    D_8035FA20--;

    if (D_8020FED4 == 0) {
        if (D_8035FA20 == 10 && D_8035EAD0 == 0) {
            D_8035FA20 = 9;
        }
    } else if (D_8035FA20 == 11) {
        if (D_8035EAB0.unk4 == 0) {
            if (D_8035EAB0.unk0 == 0) {
                D_8035FA20 = 9;
            } else {
                D_8035FA20 = 10;
            }
        }
    } else if (D_8035FA20 == 10) {
        if (D_8035EAB0.unk0 == 0) {
            D_8035FA20 = 9;
        }
    }

    func_803246B8(0);
    func_8031F22C(0, D_8035FA20, D_8035FA34, D_8020FED4 + 2);
    if (D_8020FED4 != 0) {
        func_8032670C();
    }
}
