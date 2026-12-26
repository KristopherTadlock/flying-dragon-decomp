typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

void func_800C2270();
extern s32 D_8020ACD0;
extern s32 D_8012E670[];
extern u16 D_8012E6BA[];
extern char D_80208290[];
void func_800CCABC(void) {
    func_800C2270(D_80208290, 4, 0x14, D_8012E6BA[D_8012E670[D_8020ACD0]] + 0xC000, 1);
}
