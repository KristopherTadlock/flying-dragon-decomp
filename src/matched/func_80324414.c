typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; u8 pad[8]; } Entry;
extern Entry D_8020A880[];
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
extern s32 D_8020AE9C;
extern s32 D_8020FED4;
extern s32 D_8035FA34;
extern s32 D_8035FA60;
extern s32 D_8035FAD0;
s32 gameRand(void);
void gameLoadSoundBank(s32, s32);
void gamePlaySound(s32);
void func_800ACA94(void);
void func_8031F22C(s32, s32, s32, s32);
void func_80324414(void) {
    s32 count;
    s32 found;
    s32 i;
    s32 v;
    if (&D_8035FAD0) {}
    D_8035FAD0 += 1;
    count = (D_8035FA34 & 0x7F) + 1;
    while (1) {
        found = 0;
        if (D_8020FED4 != 0) {
            v = gameRand() % 10 + 9;
            if (v == 0xF) {
                v = 9;
            }
            if (v == 0x11) {
                v = 0xA;
            }
        } else {
            v = gameRand() % 9;
            if (v == 8) {
                v = 0;
            }
        }
        for (i = 0; i < count; i++) {
            if (v == D_8020A880[i].unk0) {
                found = 1;
            }
        }
        if (found == 0) break;
    }
    func_8031F22C(2, v, D_8035FA34 & 0x7F, D_8020FED4 + 2);
    if (((gamePadPressed | gamePad2Pressed) & 0x8000) || D_8035FAD0 == 0x3C) {
        D_8020A880[D_8035FA34 & 0x7F].unk0 = v;
        D_8020A880[D_8035FA34 & 0x7F].unk4 = 1;
        D_8020A880[D_8035FA34 & 0x7F].unk8 = 1;
        if (D_8020FED4 != 0) {
            D_8020A880[D_8035FA34 & 0x7F].unkC = 0xFF;
            func_800ACA94();
            D_8020AE9C = 0;
            gameLoadSoundBank(2, v & 0xFF);
            gamePlaySound(0x58);
        }
        D_8035FA60 += 1;
    }
}
