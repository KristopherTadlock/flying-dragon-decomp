typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct Entry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
struct Big {
    u8 pad[0x58];
    s32 unk58;
};
extern struct Entry D_8035E8C8[2][12];
extern struct Big D_8020FE80;
extern s32 D_8020C104;
s32 func_800BF63C(s32, s32);
s32 func_80332538(s32, s32, s32);
s32 func_8033B49C(s32, s32);
s32 func_8033B564(s32, s32, s32);
void func_80319CB8(void) {
    s32 i;
    s32 j;
    s32 v;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            D_8035E8C8[i][j].unk0 = 0;
            D_8035E8C8[i][j].unk4 = 0;
            v = func_800BF63C(i, j);
            D_8035E8C8[i][j].unk8 = v;
            if (v != 0) {
                D_8035E8C8[i][j].unk0 = 1;
            }
            if (func_80332538(i, j, 0) >= 10) {
                D_8035E8C8[i][j].unkC = 6;
            } else {
                D_8035E8C8[i][j].unkC = 0;
            }
            if (func_8033B49C(i, j) == 0) {
                D_8035E8C8[i][j].unk10 = 0;
            } else {
                D_8035E8C8[i][j].unk10 = 7;
            }
            if ((D_8020FE80.unk58 != 2) && ((D_8020FE80.unk58 != 1) || (D_8020C104 != 0))) {
                if (func_8033B564(i, j, 0) != 0) {
                    D_8035E8C8[i][j].unkC = 6;
                }
                if (func_8033B564(i, j, 1) != 0) {
                    D_8035E8C8[i][j].unk10 = 7;
                }
            }
        }
    }
}
