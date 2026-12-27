typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern void func_8036E5A0(void);
extern void func_8036E5D4(s32, s32);
extern u16 D_80373BCC[];
s32 func_8036E834(u16 *p) { s32 len; s32 i; s32 j; s32 k; u16 sum; s32 bitpos; s32 mask; u16 *q;
    func_8036E5A0();
    for (len = 0, q = p; len < 0x20; len++) {
        if (*q == 0xFFFC || *q == 0xFFFA || *q == 0xFFF9) break;
        q++;
    }
    if (len < 3) return 0;
    len -= 3;
    q = p;
    sum = 0;
    for (i = 0; i < len; i++) { sum = sum + *q * (i + 1); q++; }
    if (p[i] != D_80373BCC[(sum >> 10) & 0x1F]) return 0;
    if (p[i + 1] != D_80373BCC[(sum >> 5) & 0x1F]) return 0;
    bitpos = 0;
    if (p[i + 2] != D_80373BCC[sum & 0x1F]) return 0;
    for (i = 0; i < len; i++) {
        for (j = 0; j < 0x20; j++) if (*p == D_80373BCC[j]) break;
        if (j >= 0x20) return 0;
        for (k = 0, mask = 0x10; k < 5; k++, mask >>= 1) {
            func_8036E5D4(bitpos, j & mask);
            bitpos++;
        }
        p++;
    }
    return 1;
}
