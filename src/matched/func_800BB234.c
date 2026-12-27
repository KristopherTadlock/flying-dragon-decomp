typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern int D_8020918C; extern int D_8020C038; extern unsigned char D_8020FE80[];
extern int D_8020FFDC; extern int D_8020FFE8;
extern unsigned char D_80212CB0[]; extern unsigned char D_80212CC6[]; extern unsigned char D_80215DC8[][2];
int func_800BAEC4(int);
int func_800BB234(void) {
    unsigned char *p; int i; unsigned short sum; int a2;
    if (D_8020C038 == 0) a2 = D_8020FFDC; else a2 = D_8020FFE8; i = 0; sum = 0; p = (unsigned char *)&D_8020FE80 + (D_8020C038 << 5); for (; i != 0x20; i += 4) { sum += p[0x14] + p[0x15] + p[0x16] + p[0x17]; p += 4; }
    i = a2 - 9;
    if (D_8020918C == 2) { if (func_800BAEC4(0x6F) == 0) return 0x6F; }
    if (D_80212CB0[D_8020C038 * 0xB + i] >= 0x63) { if (func_800BAEC4(0x4F) == 0 && !(sum & 1)) return 0x4F; }
    if (D_80212CB0[D_8020C038 * 0xB + i] >= 0x63) { if (func_800BAEC4(0x50) == 0 && (sum % 2) == 1) return 0x50; }
    if (D_80212CC6[D_8020C038 * 0xB + i] >= 0x63) { if (func_800BAEC4(0x50) == 0 && !(sum & 1)) return 0x50; }
    if (D_80212CC6[D_8020C038 * 0xB + i] >= 0x63) { if (func_800BAEC4(0x4F) == 0 && (sum % 2) == 1) return 0x4F; }
    if (D_80212CB0[D_8020C038 * 0xB + i] != 0 && !(D_80212CB0[D_8020C038 * 0xB + i] & 0xF)) { if (func_800BAEC4(0x4C) == 0) return 0x4C; }
    if (D_80212CB0[D_8020C038 * 0xB + i] != 0 && (D_80212CB0[D_8020C038 * 0xB + i] & 0xF) && !(D_80212CB0[D_8020C038 * 0xB + i] & 7) && func_800BAEC4(0x4D) == 0) return 0x4D;
    sum = (D_8020C038 == 0 ? D_80215DC8[0][0] : D_80215DC8[1][0]);
    if (sum == 0x14 && func_800BAEC4(0x4E) == 0) return 0x4E;
    sum = (D_8020C038 == 0 ? D_80215DC8[0][1] : D_80215DC8[1][1]);
    if (sum == 0x14 && func_800BAEC4(0x3E) == 0) return 0x3E;
    return 0xFF;
}
