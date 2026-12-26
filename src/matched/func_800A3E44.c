
typedef struct { char pad[0x20]; int x20; float x24; float x28; float x2C; int x30; char pad2[0xC]; } S;
extern unsigned short *D_8016B434; extern int D_8016B438; extern S *D_8016B468;

void func_800A3E44(void) {
    int i; short t;
    i = D_8016B438 >> 6;
    D_8016B468[i].x20 = *D_8016B434; D_8016B434++;
    t = *D_8016B434; D_8016B434++; D_8016B468[i].x24 = t * 0.015625f;
    t = *D_8016B434; D_8016B434++; D_8016B468[i].x28 = t * 0.015625f;
    t = *D_8016B434; D_8016B434++; D_8016B468[i].x2C = t * 0.015625f;
    D_8016B468[i].x30 = *D_8016B434; D_8016B434++;
}
