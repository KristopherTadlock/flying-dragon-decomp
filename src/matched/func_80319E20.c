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
    s32 vals[4];
};
extern struct Entry D_8035E8C8[2][12];
void func_8031F6C0(s32, s32, s32, s32);
void func_80319E20(s32 arg0) {
    s32 i;
    s32 j;
    func_8031F6C0(0, 0x80, 0, 0);
    switch (arg0) {
    case 0:
    case 3:
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 11; j++) {
                func_8031F6C0(i, 0xC0, j, D_8035E8C8[i][j].vals[D_8035E8C8[i][j].unk0]);
            }
        }
        break;
    case 1:
        for (i = 0; i < 11; i++) {
            func_8031F6C0(0, 0xC0, i, D_8035E8C8[0][i].vals[D_8035E8C8[0][i].unk0]);
        }
        break;
    case 2:
    case 4:
        for (i = 0; i < 11; i++) {
            func_8031F6C0(1, 0xC0, i, D_8035E8C8[1][i].vals[D_8035E8C8[1][i].unk0]);
        }
        break;
    }
}
