
typedef struct { char pad[0x2C1]; unsigned char f2C1; } A;
typedef struct { char pad[0x14]; unsigned short f14; unsigned short f16; } B;
typedef struct { unsigned short f0; char pad[0x6E]; A *f70; B *f74; } S;
extern int D_80208FA0;
int func_800B3A40(int, int, int, int, int, int, int, float, int, int);
int func_800C9654(S *a0) {
    if ((a0->f0 & 0x4000) || a0->f70->f2C1 != 0) {
    a0->f74->f14 = 0xFFFF;
    a0->f0 |= 0x4000;
    if (D_80208FA0 == 0) {
        func_800B3A40(a0->f0, a0->f74->f16, 0, 0, 0, 0, 0, 0.0f, 0, 0);
    }
        return 0;
    }
    return 1;
}
