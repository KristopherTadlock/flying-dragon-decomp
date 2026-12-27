typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_80376090;
extern u16 D_80373BCC[];
s32 func_8036E64C(s32);
void func_8036E6C0(u16 *a0) {
    s32 n;
    s32 pos;
    s32 chk;
    s32 i;
    s32 sum;
    s32 j;
    u16 *p;
    n = (D_80376090 + 6) / 5;
    pos = 0;
    p = a0;
    chk = 0;
    for (i = 0; i < n; i++) {
            for (sum = 0, j = 0; j < 5; j++) {
                sum = func_8036E64C(pos) + sum * 2;
                pos++;
            }
            *p = D_80373BCC[sum];
            chk = (chk + D_80373BCC[sum] * (i + 1)) & 0xFFFF;
            p++;
    }
    a0[i] = D_80373BCC[(chk >> 10) & 0x1F];
    a0[i + 1] = D_80373BCC[(chk >> 5) & 0x1F];
    a0[i + 2] = D_80373BCC[chk & 0x1F];
    a0[i + 3] = 0xFFFC;
}
