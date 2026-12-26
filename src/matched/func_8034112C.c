typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u8 unk0; u8 pad[3]; s32 unk4; s32 unk8; } Entry;
typedef struct { s32 unk0; s32 unk4; s32 counts[10]; Entry entries[10][100]; } Big;
extern Big D_8035FB68;
extern s32 D_8035FB60;
extern s32 D_803659A0;
extern u8 D_803568D0[];
extern void func_800CB6A0(s32, u8 *);
extern s32 func_803400D0(s32);

void func_8034112C(void) {
    s32 i;
    s32 j;
    s32 idx;
    Entry *e;
    u8 buf[16];
    for (i = 0; i < 10; i++) {
        D_8035FB68.counts[i] = 0;
        for (j = 0; j < 100; j++) {
            D_8035FB68.entries[i][j].unk0 = 0xFF;
            D_8035FB68.entries[i][j].unk4 = 0;
        }
    }
    for (i = 0; i < 200; i++) {
        func_800CB6A0(i, buf);
        if (buf[7] < 6 && buf[7] >= D_803568D0[D_803659A0]) {
            if (func_803400D0(i) != 0xFF) {
                D_8035FB68.entries[buf[0]][D_8035FB68.counts[buf[0]]].unk0 = i;
                D_8035FB68.entries[buf[0]][D_8035FB68.counts[buf[0]]].unk4 = *(s16 *)(buf + 8) * D_8035FB60;
                D_8035FB68.counts[buf[0]]++;
            }
        }
    }
}
