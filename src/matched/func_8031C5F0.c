typedef unsigned char u8;
typedef int s32;
typedef struct {
    u8 pad0[0xB0];
    s32 unkB0;
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
    u8 pad1[0x114 - 0xC8];
    u8 dest1[2][2][9];
    u8 dest2[2][2][9];
} Big;
extern Big D_8020FE80;
extern s32 D_8035EF90[4];
extern s32 D_8035F068[2];
extern s32 D_8035F8B8[2][2][9];
extern s32 D_8035F950[2][2][9];
extern void gameUpdateStateChecksum(Big *);

void func_8031C5F0(void) {
    s32 i;
    s32 j;
    s32 k;
    D_8020FE80.unkB0 = D_8035EF90[0];
    D_8020FE80.unkB4 = D_8035EF90[1];
    D_8020FE80.unkB8 = D_8035EF90[2];
    D_8020FE80.unkBC = D_8035EF90[3];
    D_8020FE80.unkC0 = D_8035F068[0];
    D_8020FE80.unkC4 = D_8035F068[1];
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 9; k++) {
                D_8020FE80.dest1[i][j][k] = D_8035F8B8[i][j][k];
                D_8020FE80.dest2[i][j][k] = D_8035F950[i][j][k];
            }
        }
    }
    gameUpdateStateChecksum(&D_8020FE80);
}
