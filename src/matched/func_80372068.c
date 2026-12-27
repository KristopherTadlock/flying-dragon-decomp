typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct {
    char pad0[0xC];
    s32 unkC;
    char pad10[0xC];
} E;
typedef struct {
    char pad0[0xC];
    s32 unkC;
    char pad10[4];
    u8 unk14[9];
    char pad1D[0x57];
    u16 unk74;
    char pad76[0x32];
    s16 unkA8;
    s16 unkAA;
    char padAC[0x29];
    u8 unkD5[0x11];
} S;
extern u8 D_80375BA8[][5];
extern u8 D_80375BD8[];
extern f32 D_803760B0;
s16 func_80372068(S *a0, s32 a1) {
    s32 total;
    s32 first;
    s32 i;
    s32 j;
    u8 bits;
    s32 val;
    total = first = 0;
    for (i = 0; i < 9; i++) {
        bits = a0->unkD5[i * 2] & D_80375BD8[i];
        a0->unk14[i] = bits;
        j = 0;
        while (j < 5) {
            if ((bits & 1) == 0) {
                break;
            }
            val = D_80375BA8[i][j];
            total += val;
            if (i == 0) {
                first += val;
            }
            bits >>= 1;
            j++;
        }
    }
    j = a0->unk74;
    a0->unkC = total;
    total = 0;
    for (i = 0; i < j; i++) {
        total += ((E *)a0)[i].unkC;
    }
    total = j != 0 ? total / j : 0;
    total = total * D_803760B0;
    a0->unkA8 = total;
    a0->unkAA = first;
    return a0->unkA8;
}
