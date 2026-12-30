typedef int s32;
typedef struct { s32 f; char pad[20]; } E;
extern s32 D_8020FED4;
extern s32 D_8035FA34;
extern E D_8020A880[];
extern s32 D_803533C8[];
extern s32 D_8035FA20;
extern s32 D_8035F948;
extern s32 D_8035FA10;
extern void gamePlaySound(s32);
extern void func_8031F22C(s32, s32, s32, s32);
extern void func_803246B8(s32);
extern void func_8031F6C0(s32, s32, s32, s32);
s32 func_803233F8(void)
{
    s32 r;
    gamePlaySound(0xC9);
    r = 0;
    if (D_8020FED4 == 0) {
        if (D_8035FA34 != 0) {
            func_8031F22C(0, 0, D_8035FA34, D_8020FED4 + 0xC2);
            D_8035FA34--;
            func_803246B8(1);
            D_8035FA20 = D_803533C8[D_8020A880[D_8035FA34].f];
            func_803246B8(0);
            D_8020A880[D_8035FA34].f = 0x80;
        } else {
            r = 0xFF;
        }
    } else {
        func_8031F6C0(2, 0x81, D_8035FA34, 0);
        D_8035FA10 = D_8035F948 = 0;
    }
    return r;
}
