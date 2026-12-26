typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { char pad[0x5B4E]; u8 unk[1][11][15]; } S;
extern s32 D_8020C038;
extern S D_8020FE80;
s32 func_800BE210(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 0xF; i++) {
        if (D_8020FE80.unk[D_8020C038][arg1][i] == arg0) {
            return 1;
        }
    }
    return 0;
}
