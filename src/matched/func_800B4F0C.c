typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

void func_800B3CD0();
void func_800B3F88();
extern s32 D_8013FA0C;
extern s32 D_8020C104;
extern s32 D_8020FED8;
extern s32 D_8020FFF8;
void func_800B4F0C(void) {
    if (D_8020C104 == 0 && D_8020FED8 == 2) {
        if (D_8013FA0C == 0) {
            func_800B3F88(0xD, 1, 0x19);
            func_800B3CD0(0xD, 4, 2, D_8020FFF8, 2);
        } else {
            func_800B3F88(0xD, 8, 0x1B);
            func_800B3CD0(0xD, 0xB, 1, D_8020FFF8, 2);
        }
    }
}
