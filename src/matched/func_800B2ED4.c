typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 unk0; u8 unk1; u16 unk2; int unk4; } S;
extern int D_8020C050;
extern int D_8020904C;
void func_800B2ED4(S *a0, u8 *a1, u8 *a2) {
    *a1 = a0->unk0;
    *a2 = a0->unk1;
    D_8020C050 = a0->unk2;
    D_8020904C = a0->unk4;
}
