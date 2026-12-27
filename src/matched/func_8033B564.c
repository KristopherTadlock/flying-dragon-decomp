typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8020C2F8[];
extern u8 D_8020FE80[];
extern s32 D_803564BC[];
s32 func_8033B564(s32 a0, s32 a1, s32 a2) {
    s32 i;
    s32 sum;
    u8 *p;
    s32 flag;
    s32 result;
    flag = 0;
    if (!a0) {
        if (D_8020C2F8[0]) flag = 1;
    } else {
        if (D_8020C2F8[1]) flag = 1;
    }
    sum = 0;
    result = 0;
    if (flag) {
        i = 0; loop:
        sum = D_8020FE80[a0 * 32 + i + 0x14] + sum;
        sum = D_8020FE80[a0 * 32 + i + 0x15] + sum;
        sum = D_8020FE80[a0 * 32 + i + 0x16] + sum;
        sum = D_8020FE80[a0 * 32 + i + 0x17] + sum;
        i += 4;
        if (i != 32) goto loop;
        if (sum != 0) {
            s32 val = D_803564BC[((sum & 0xF0) >> 4) & 0xF];
            if ((sum & 7) == 7 && a1 == val && !a2) result = 1;
        }
    }
    return result;
}
