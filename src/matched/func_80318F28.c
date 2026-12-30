typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef signed long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef struct Struct_D_80122450 {
    s16 unk0;                         /* +0x0 */
    s16 unk2;                         /* +0x2 */
    s16 unk4;                         /* +0x4 */
    s16 unk6;                         /* +0x6 */
    s16 unk8;                         /* +0x8 */
    s16 unkA;                         /* +0xA */
    u8 unkC;                          /* +0xC */
    u8 unkD;                          /* +0xD */
    u8 unkE;                          /* +0xE */
    u8 unkF;                          /* +0xF */
} Struct_D_80122450;
extern Struct_D_80122450 D_80122450;
void gameWaitFrames(s32);

void func_80318F28(void) {
    s32 i;
    D_80122450.unk0 = 0xFF;
    D_80122450.unk2 = 0;
    D_80122450.unk4 = 0;
    D_80122450.unk6 = 0;
    D_80122450.unk8 = 0x140;
    D_80122450.unkA = 0xF0;
    D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = D_80122450.unkF = 0;
    i = 0;
    do {
        D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = D_80122450.unkF = i;
        gameWaitFrames(0);
        i += 0x40;
        if (i < 0xC0) continue;
        break;
    } while (1);
    D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = D_80122450.unkF = 0xFF;
    gameWaitFrames(0);
    D_80122450.unk0 = 0;
}
