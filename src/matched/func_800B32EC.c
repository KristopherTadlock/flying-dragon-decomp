typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { char pad[8]; u8 unk8; char pad9; u16 unkA; s16 unkC; char padE[2]; f32 unk10; } S;
typedef struct { char pad[0x174]; s16 unk174; char pad176[0x146]; s32 unk2BC; char pad2C0[0x18]; } T;
extern S *D_80208FB4;
extern s32 D_80208FB8;
extern T *D_801224C0;
void func_800B2ED4(); void func_800AFCA0(); void func_800B103C(); void func_800B06C0();
void func_800B085C(); void func_800B0E40(); void func_800B1184(); void func_800B03E4(); void func_800B3A0C();
void func_800B32EC(void) {
    u8 v;
    s16 flag;
    u8 sp2B;
    u8 sp2A;
    S *p;
    T *q;
    p = D_80208FB4;
    func_800B2ED4(p, &sp2B, &sp2A);
    v = p->unk8;
    if (v != 0) {
        flag = 2;
    } else {
        flag = 1;
    }
    D_80208FB8 |= flag;
    q = &D_801224C0[v];
    q->unk2BC = (s32)p->unk10;
    q->unk174 = p->unkC;
    func_800AFCA0(q, p->unkA, 0, &D_80208FB8);
    func_800B103C(q);
    func_800B06C0(q, p->unkA, 0);
    func_800B085C(q);
    func_800B0E40(q);
    func_800B1184(q);
    func_800B03E4(q);
    func_800B3A0C(sp2A);
}
