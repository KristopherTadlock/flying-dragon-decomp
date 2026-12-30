typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 gameTextLayer0;
extern u16 D_80355144[];
extern s32 D_80355158[];
extern s32 D_80355180[];
extern s32 D_803551A8[];
extern s32 D_8035EB60;
extern s32 D_8035EB68[];
extern s32 *D_8035EC14;
void func_800AC384(s32);
void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(s32 *, s32, s32, u16, s32, s32, s32);
void func_8032B354(s32 arg0) {
    s32 idx;
    s32 flag;
    flag = 0;
    idx = D_8035EB60;
    if (arg0 & 0x300) {
        if (arg0 & 0x200) {
            idx = D_80355158[idx];
        } else {
            idx = D_80355180[idx];
        }
        if (D_8035EB68[idx] != 0) {
            func_800AC384(0x1F);
            flag = 1;
            D_8035EC14[1]++;
            D_8035EB60 = idx;
        }
    } else if (arg0 & 0xC00) {
        if (arg0 & 0x800) {
            idx = D_803551A8[idx];
        } else {
            idx = D_803551A8[idx];
        }
        if (D_8035EB68[idx] != 0) {
            func_800AC384(0x1F);
            flag = 1;
            D_8035EC14[1]++;
            D_8035EB60 = idx;
        }
    }
    if (flag != 0) {
        gameTilemapFillRect(&gameTextLayer0, 0xD, 9, 0x18, 0x16, 0xFFFF);
        gameTilemapFillRect(&gameTextLayer0, 4, 0x17, 0x20, 4, 0xFFFF);
        gameDrawTextOrTiles(&gameTextLayer0, 4, 0x17, D_80355144[D_8035EB60], 0, 3, 0);
    }
}
