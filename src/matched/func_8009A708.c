typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { u8 pad[0xC]; u8 unkC; u8 unkD; u8 unkE; u8 unkF; };
extern struct S D_80122450;
extern u8 D_80122910[];
extern s32 D_8013F590;
extern s32 D_8013F594;
extern s32 D_8013F598;
void func_8009A708(void) {
    u8 a1;
    u8 a0;
    u8 v1;
    if (D_8013F598 < 0) {
        v1 = 0xFF;
        a0 = 0xFF;
        a1 = 0xFF;
    } else {
        a1 = D_80122910[D_8013F598];
        a0 = D_80122910[D_8013F598 + 1];
        v1 = D_80122910[D_8013F598 + 2];
    }
    if (D_8013F590 >= D_8013F594) {
        if (D_80122450.unkC == 0xFF && D_80122450.unkD == 0xFF && D_80122450.unkE == 0xFF && D_80122450.unkF == 0xFF) {
            return;
        }
        if (D_80122450.unkC >= 0xF5) {
            D_80122450.unkC = 0xFF;
        } else {
            D_80122450.unkC += 0xA;
        }
        if (D_80122450.unkD >= 0xF5) {
            D_80122450.unkD = 0xFF;
        } else {
            D_80122450.unkD += 0xA;
        }
        if (D_80122450.unkE >= 0xF5) {
            D_80122450.unkE = 0xFF;
        } else {
            D_80122450.unkE += 0xA;
        }
        if (D_80122450.unkF >= 0xF5) {
            D_80122450.unkF = 0xFF;
        } else {
            D_80122450.unkF += 0xA;
        }
    } else {
        D_8013F590++;
        D_80122450.unkC = a1 * D_8013F590 / D_8013F594;
        D_80122450.unkD = a0 * D_8013F590 / D_8013F594;
        D_80122450.unkE = v1 * D_8013F590 / D_8013F594;
        if (D_80122450.unkF >= 0xF5) {
            D_80122450.unkF = 0xFF;
        } else {
            D_80122450.unkF += 0xA;
        }
    }
}
