typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 D_8035EB68[];
extern u8 D_8020FE80[];
extern s32 D_803554A0[];
extern s32 D_803554C8[];
s32 func_80332538(s32 a0, s32 a1, s32 a2) {
    u8 *p;
    s32 count = 0;
    s32 i;
    s32 j;
    for (i = 0; i < 10; i++) D_8035EB68[i] = 0;
    
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 15; j++) {
            if (!a2) {
                if (D_8020FE80[a0 * 165 + a1 * 15 + 0x5B4E + j] == D_803554A0[i]) {
                    D_8035EB68[i] = 1;
                    count++;
                }
            } else if (D_8020FE80[a0 * 165 + a1 * 15 + 0x5B4E + j] == D_803554C8[i]) count++;
        }
    }
    return count;
}
