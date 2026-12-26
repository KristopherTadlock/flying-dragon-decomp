typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

void func_80096450();
void func_80102070();
extern s32 D_80122494;
extern char D_8013F9B0[];
void func_800966C8(void) {
    s32 x;
    x = D_80122494;
    func_80096450();
    if (x == D_80122494) {
        do {
            func_80102070(D_8013F9B0, 0, 1);
        } while (x == D_80122494);
    }
}
