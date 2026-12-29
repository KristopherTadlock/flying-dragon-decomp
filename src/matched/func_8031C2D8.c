typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
struct Src { char pad[0xB0]; s32 fB0; s32 fB4; s32 fB8; s32 fBC; s32 fC0; s32 fC4; char pad2[0x114-0xC8]; u8 a[2][2][9]; u8 b[2][2][9]; };
extern struct Src D_8020FE80; extern s32 D_8020FED4;
extern s32 D_8035EF90[2][2]; extern s32 D_8035F068[2]; extern s32 D_8035F8B8[2][2][9]; extern s32 D_8035F950[2][2][9];
void func_8031C2D8(void) {
    s32 i; s32 j; s32 k;
    D_8035EF90[0][0] = D_8020FE80.fB0;
    D_8035EF90[0][1] = D_8020FE80.fB4;
    D_8035EF90[1][0] = D_8020FE80.fB8;
    D_8035EF90[1][1] = D_8020FE80.fBC;
    D_8035F068[0] = D_8020FE80.fC0;
    D_8035F068[1] = D_8020FE80.fC4;
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            for (k = 0; k < 9; k++) {
                D_8035F950[i][j][k] = D_8020FE80.b[i][j][k];
                if (D_8035EF90[i][j] == 5) D_8035F8B8[i][j][k] = D_8020FE80.b[i][j][k];
                else D_8035F8B8[i][j][k] = D_8020FE80.a[i][j][k];
            }
    for (j = 0; j < 2; j++) {
        D_8035F8B8[D_8020FED4][j][0] = D_8035F950[D_8020FED4][j][0];
        D_8035F8B8[D_8020FED4][j][1] = D_8035F950[D_8020FED4][j][1];
        D_8035F8B8[D_8020FED4][j][2] = D_8035F950[D_8020FED4][j][2];
        D_8035F8B8[D_8020FED4][j][3] = D_8035F950[D_8020FED4][j][3];
        D_8035F8B8[D_8020FED4][j][4] = D_8035F950[D_8020FED4][j][4];
        D_8035F8B8[D_8020FED4][j][5] = D_8035F950[D_8020FED4][j][5];
        D_8035F8B8[D_8020FED4][j][6] = D_8035F950[D_8020FED4][j][6];
        D_8035F8B8[D_8020FED4][j][7] = D_8035F950[D_8020FED4][j][7];
        D_8035F8B8[D_8020FED4][j][8] = D_8035F950[D_8020FED4][j][6];
    }
}
