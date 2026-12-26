typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { char pad[0x78C]; } S;
extern s32 D_8020C038;
extern S D_802105D9[];
extern s32 D_8020A710;
extern s32 D_8020A714;
extern s32 D_8020A71C;
extern s32 D_8020A720;
void func_800C3FD0(s32 arg0) {
    if (arg0 == 9) {
        if (((u8 *)D_802105D9)[D_8020C038 * 0x78C + arg0] >= 5 || D_8020A71C != 0) {
            D_8020A710 = 0xC102;
            D_8020A714 = 0xC103;
        }
    } else if (arg0 == 4) {
        if (((u8 *)D_802105D9)[D_8020C038 * 0x78C + arg0] >= 0xC || D_8020A720 != 0) {
            D_8020A710 = 0xC10C;
            D_8020A714 = 0xC10D;
        }
    }
}
