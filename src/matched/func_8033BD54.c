typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u8 unk0; u8 unk1; u8 unk2; char pad; s32 unk4; s32 unk8; } Entry;
typedef struct { Entry entries[100]; } Group;
typedef struct { u8 unk0; char pad[0x16]; u8 unk17; } Local;
extern Group D_8035AD78[];
extern s32 D_8035AD40[];
extern s32 func_800BE188(s32);
extern void func_800CB6A0(s32, Local *);
extern s32 func_8033BCCC(s32);
void func_8033BD54(void) {
    s32 i;
    s32 k;
    Local local;
    s32 j;
    for (i = 0; i < 10; i++) {
        D_8035AD40[i] = 0;
        for (j = 0; j < 100; j++) {
            D_8035AD78[i].entries[j].unk0 = 0xFF;
            D_8035AD78[i].entries[j].unk2 = 0;
            D_8035AD78[i].entries[j].unk4 = 1;
            D_8035AD78[i].entries[j].unk8 = 0xFF;
        }
    }
    for (k = 0; k < 200; k++) {
        func_800CB6A0(k, &local);
        if (local.unk0 >= 0xA) {
            local.unk0 = 0xA;
        }
        if (local.unk17 == 0x15) {
            local.unk0 = 9;
        }
        if (func_800BE188(k) != 0) {
            D_8035AD78[local.unk0].entries[D_8035AD40[local.unk0]].unk0 = k;
        } else if (func_8033BCCC(k) != 0) {
            D_8035AD78[local.unk0].entries[D_8035AD40[local.unk0]].unk0 = k;
            D_8035AD78[local.unk0].entries[D_8035AD40[local.unk0]].unk4 = 0;
        }
        D_8035AD78[local.unk0].entries[D_8035AD40[local.unk0]].unk2 = local.unk17;
        D_8035AD40[local.unk0]++;
    }
}
