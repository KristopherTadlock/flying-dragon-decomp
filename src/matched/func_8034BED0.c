typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 D_80209170;
extern s16 D_8035E158[];
void func_8033B754(s32);
s32 func_8034BED0(void) {
    if (D_80209170 != 0xFF) {
        if (D_8035E158[0x2FE] != 0x400 || D_8035E158[0x2FF] != 0x400) {
            D_8035E158[0x2FE] += 0x18;
            if (D_8035E158[0x2FE] >= 0x400) {
                D_8035E158[0x2FE] = 0x400;
            }
            D_8035E158[0x2FF] += 0x18;
            if (D_8035E158[0x2FF] >= 0x400) {
                D_8035E158[0x2FF] = 0x400;
            }
        }
        func_8033B754(0);
    }
    return 0;
}
