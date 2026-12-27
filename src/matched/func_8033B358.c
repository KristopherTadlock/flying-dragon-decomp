typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
typedef struct { s32 unk0; s32 unk4; } Entry;
typedef struct { u16 unk0; char pad[12]; u16 unkE; char pad2[12]; } Item;
typedef struct { char pad[0x505E]; Item items[50]; } Big;
extern s32 D_8020C038;
extern char D_8020FE80[];
extern Entry D_8035EAB0[];
extern s32 D_8035EAD0[];
extern s32 D_803564B0[];

void func_8033B358(void) {
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 50; k++) {
                if (((Big *)(D_8020FE80 + D_8020C038 * 1400))->items[k].unk0 == D_803564B0[j]) {
                    switch (j) {
                    case 0: D_8035EAB0[i].unk0 = 1; break;
                    case 1: D_8035EAB0[i].unk4 = 1; break;
                    case 2: D_8035EAD0[i] = 1; break;
                    }
    if (&D_8035EAB0) {}
    if (&D_8035EAD0) {}
                }
                if (((Big *)(D_8020FE80 + D_8020C038 * 1400))->items[k].unkE == D_803564B0[j]) {
                    switch (j) {
                    case 0: D_8035EAB0[i].unk0 = 1; break;
                    case 1: D_8035EAB0[i].unk4 = 1; break;
                    case 2: D_8035EAD0[i] = 1; break;
                    }
                }
            }
        }
    }
}
