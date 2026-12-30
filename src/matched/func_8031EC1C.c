typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern char gameTextLayer0[];
extern s32 D_8020FED4;
extern s32 D_80352AD4[];
extern u16 D_80352AF4[];
extern s32 D_8035FA18;
extern s32 D_8035FA1C;
extern void gameDrawTextOrTiles(s32, s32, s32, s32, s32, s32, s32);
extern void func_8031E948(s32, s32);
extern s32 D_8035F8B8[][2][9];
void func_8031EC1C(s32 arg0, s32 arg1) {
    s32 cur; s32 i; s32 j; s32 sel; s32 target;
    if (arg0 == 0) sel = D_8035FA18; else sel = D_8035FA1C;
    cur = D_8035F8B8[D_8020FED4][arg0][arg1];
    target = D_80352AD4[sel];
    if (cur != target) {
        for (j = 0; j < 8; j++) {
            if (D_8035F8B8[D_8020FED4][arg0][j] == target) {
                D_8035F8B8[D_8020FED4][arg0][j] = cur;
                D_8035F8B8[D_8020FED4][arg0][arg1] = target;
            }
        }
    }
    func_8031E948(arg0, 0x400);
    sel = arg0 == 0 ? 0x10 : 0x15;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            if (D_80352AD4[i] == D_8035F8B8[D_8020FED4][arg0][j]) {
                gameDrawTextOrTiles((s32)gameTextLayer0, sel, i * 2 + 0xA, D_80352AF4[j], 0, 0, 0);
            }
        }
    }
}
