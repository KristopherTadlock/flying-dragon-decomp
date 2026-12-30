typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 gameTextLayer0;
extern s32 D_8020AAA4;
extern s32 D_8020AAA8;
extern s32 D_8020AAB0[];
extern s32 D_8020AAC8[];
extern s32 D_8020FED4;
extern u16 D_80353258[];
void func_800AC384(s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F22C(s32, s32, s32, s32);
void func_803228EC(s32, s32);
s32 func_80320DBC(s32 arg0) {
    s32 result;
    func_800AC384(0xC9);
    result = 0;
    if (arg0 == 0) {
        if (D_8020AAA4 != 0) {
            func_8031F22C(0, 0, D_8020AAA4, D_8020FED4 + 0xC0);
            if (D_8020FED4 != 0) {
                func_803228EC(arg0, D_8020AAA4);
            }
            D_8020AAA4--;
            D_8020AAB0[D_8020AAA4] = 0x80;
            gameDrawTextOrTiles(&gameTextLayer0, 6, 0x10, D_80353258[D_8020AAA4], 0, 0, 0);
        } else {
            result = 0xFF;
        }
    } else if (D_8020AAA8 != 0) {
        func_8031F22C(1, 0, D_8020AAA8, D_8020FED4 + 0xC0);
        if (D_8020FED4 != 0) {
            func_803228EC(arg0, D_8020AAA8);
        }
        D_8020AAA8--;
        D_8020AAC8[D_8020AAA8] = 0x80;
        gameDrawTextOrTiles(&gameTextLayer0, 6, 0x18, D_80353258[D_8020AAA8], 0, 0, 0);
    } else {
        result = 0xFF;
    }
    return result;
}
