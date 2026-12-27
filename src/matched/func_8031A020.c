typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    char pad[0x54];
    s32 f54;
    char pad2[0x58];
    s32 fB0[1][2];
    char pad3[0x5C];
    u8 f114[1][2][9];
    char pad4[0x12];
    u8 f138[1][2][9];
} Big;
extern Big D_8020FE80;
extern s32 D_8035E8B0[][2];
void func_8031A020(s32 arg0) {
    if (D_8035E8B0[D_8020FE80.f54][arg0] != D_8020FE80.fB0[D_8020FE80.f54][arg0]) {
        D_8020FE80.fB0[D_8020FE80.f54][arg0] = D_8035E8B0[D_8020FE80.f54][arg0];
        if (D_8035E8B0[D_8020FE80.f54][arg0] == 0) {
            D_8020FE80.f114[D_8020FE80.f54][arg0][0] = 1;
            D_8020FE80.f114[D_8020FE80.f54][arg0][1] = 0;
            D_8020FE80.f114[D_8020FE80.f54][arg0][2] = 3;
            D_8020FE80.f114[D_8020FE80.f54][arg0][3] = 4;
            D_8020FE80.f114[D_8020FE80.f54][arg0][4] = 2;
            D_8020FE80.f114[D_8020FE80.f54][arg0][5] = 5;
            D_8020FE80.f114[D_8020FE80.f54][arg0][6] = 6;
            D_8020FE80.f114[D_8020FE80.f54][arg0][7] = 7;
            D_8020FE80.f114[D_8020FE80.f54][arg0][8] = 6;
        }
        if (D_8035E8B0[D_8020FE80.f54][arg0] == 5) {
            D_8020FE80.f114[D_8020FE80.f54][arg0][0] = D_8020FE80.f138[D_8020FE80.f54][arg0][0];
            D_8020FE80.f114[D_8020FE80.f54][arg0][1] = D_8020FE80.f138[D_8020FE80.f54][arg0][1];
            D_8020FE80.f114[D_8020FE80.f54][arg0][2] = D_8020FE80.f138[D_8020FE80.f54][arg0][2];
            D_8020FE80.f114[D_8020FE80.f54][arg0][3] = D_8020FE80.f138[D_8020FE80.f54][arg0][3];
            D_8020FE80.f114[D_8020FE80.f54][arg0][4] = D_8020FE80.f138[D_8020FE80.f54][arg0][4];
            D_8020FE80.f114[D_8020FE80.f54][arg0][5] = D_8020FE80.f138[D_8020FE80.f54][arg0][5];
            D_8020FE80.f114[D_8020FE80.f54][arg0][6] = D_8020FE80.f138[D_8020FE80.f54][arg0][6];
            D_8020FE80.f114[D_8020FE80.f54][arg0][7] = D_8020FE80.f138[D_8020FE80.f54][arg0][7];
            D_8020FE80.f114[D_8020FE80.f54][arg0][8] = D_8020FE80.f138[D_8020FE80.f54][arg0][6];
        }
    }
}
