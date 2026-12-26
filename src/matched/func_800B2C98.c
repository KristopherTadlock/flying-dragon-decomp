typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 unk0; f32 unk4; char pad8[4]; s32 unkC; } A;
typedef struct { f32 unk0; f32 unk4; f32 unk8; } B;
typedef struct { f32 unk0; f32 unk4; } C;
typedef struct { char pad0[0x10]; s32 unk10; } D;
extern s32 D_801224A4;
extern s32 D_8012A094;
extern C D_8012A650[];
extern s32 D_8013F96C;
extern s32 D_8013F974;
extern B D_8013FCB8;
extern B D_8013FCC8;
extern B D_8013FCD8;
extern A D_8013FCE8;
extern s32 D_8013FD04;
extern s32 D_80209030;
extern s32 D_8020904C;
extern s32 D_80209050;
extern s32 D_8020FEF0;
void func_80096450();
void func_800966C8();
void func_80097A98();
s32 func_80098B28();
void func_80098E70();
void func_80098E8C();
s32 func_800B3578();
s32 func_800B35FC();
void func_800B37E4();
void func_800B3844();
void func_800C0720();
void func_800C07EC();
D *func_800C0A68();
void func_800C1A64();
void func_800C7D1C();
void func_800FFA98();
void func_80103450();
void func_800B2C98(void) {
    D *p;
    s32 hi;
    C *q;
    if (D_8020FEF0 < 2) {
        func_800C0720(1);
        p = func_800C0A68(1);
        func_80098E8C();
        func_800C1A64(p->unk10);
        hi = func_80098B28() % 5;
        D_8013FCE8.unkC = 0;
        D_8013FCD8.unk0 = 0.0f;
        D_8013FCD8.unk4 = 0.0f;
        D_8013FCD8.unk8 = 0.0f;
        D_8013FD04 = 0;
        q = &D_8012A650[hi];
        D_8013FCC8.unk0 = D_8013FCE8.unk0 = -q->unk0;
        D_8013FCC8.unk4 = D_8013FCE8.unk4 = q->unk4;
        D_8013FCB8.unk0 = D_8013FCD8.unk0;
        D_8013FCB8.unk4 = D_8013FCD8.unk4;
        D_8013FCB8.unk8 = D_8013FCD8.unk8;
        D_80209050 = hi;
        D_80209030 = 0;
        if (func_800B35FC(0, &D_8013FCE8, hi, q) == 0) {
            D_8013F96C = 1;
            D_801224A4 = 0;
            func_80098E70(0);
            while (1) {
                D_801224A4 &= ~0xFF;
                func_800966C8(1);
                D_8020904C += 1;
                if (func_800B3578() != 0) {
                    break;
                }
                func_80103450(0, 0xF);
                func_800B3844(1);
                func_800C7D1C();
                func_800FFA98();
                func_80097A98();
                func_80103450(0, 5);
                if (D_8013F974 & 0x10001000) {
                    break;
                }
            }
        }
        D_8012A094 = 0;
        D_8013F96C = 0;
        func_800B37E4();
        D_801224A4 |= 0x80000000;
        func_80098E8C();
        func_80096450(0);
        func_800C07EC(1);
    }
}
