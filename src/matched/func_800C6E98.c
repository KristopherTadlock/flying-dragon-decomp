typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad[4]; s32 unk4; char pad2[0x2C2 - 8]; u8 unk2C2; char pad3[0x2D8 - 0x2C3]; } A;
typedef struct { u16 *unk0; s32 unk4; s32 unk8; s32 unkC; } T;
typedef struct { u16 unk0; char pad[2]; s32 unk4; char pad2[4]; s32 unkC; } N;
extern A *D_801224C0;
extern T *D_8020A7EC;
extern T *D_8020A7F0;
extern T *D_8020A7F4;
extern N *D_8020A7D4;
extern u8 D_8012DCD8[];
u16 *func_800C79DC(s32, s32, s32, A *, T *, f32, s32, s32, s32, s32, s32, s32);
void func_800C6E98(A *arg0) {
    s32 pad[2];
    T *t;
    N *p;
    u16 key;
    u16 *old;
    u16 *ret;
    if (arg0->unk4 >= 9 && arg0->unk4 < 0x14) {
        t = arg0 == D_801224C0 ? D_8020A7EC : arg0 == &D_801224C0[1] ? D_8020A7F0 : D_8020A7F4;
        t->unk4 += 2;
        if (arg0->unk2C2 == 0 && arg0->unk4 != 0x13) {
            key = D_8012DCD8[arg0->unk4] + 0x400;
            p = D_8020A7D4;
            while (p->unk0 != key) {
                p++;
            }
            old = t->unk0;
            t->unk4 = p->unk4;
            t->unk8 = 0;
            t->unkC = -1;
            if (old != 0) {
                *old = 0;
            }
            ret = func_800C79DC(0xC080, 0, 0, arg0, t, 0.0f, 7, 0, 0, 0, 0, p->unkC);
            t->unk0 = ret;
            *ret &= ~2;
        }
    }
}
