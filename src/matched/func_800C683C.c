typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct A { char pad4[4]; s32 f4; char pad284[0x27C]; u8 f284; char pad2C2[0x3D]; u8 f2C2; };
struct E { u16 f0; s16 f2; s32 f4; s32 f8; s32 fC; };
struct F { s16 f0; char pad14[0x12]; s32 f14; char pad78[0x60]; };
extern void *D_8020A7D4;
extern struct E *D_8020A7E0;
extern struct E *D_8020A7E4;
extern void *D_8020A7D0;
extern struct F *D_8020A7DC;
extern void *D_8020A7EC;
extern void *D_8020A7F0;
extern void *D_8020A7F4;
extern void *D_8020A7D8;
extern u8 D_8012DCD8[];
void *func_80122324();
s32 func_8011E048();
void func_800C8BE8();
void func_800C6ABC();
void func_800C6C9C();
void func_800C6E98();
void func_800C683C(struct A *a0) {
    s32 i;
    s32 pad;
    s32 a3;
    struct E *p;
    struct F *q;
    if (a0 != 0 && (a0->f4 >= 0x15 || a0->f4 == 0xF)) {
        return;
    }
    if (D_8020A7D4 == 0) {
        D_8020A7D4 = func_80122324(0xAA0);
        D_8020A7E0 = func_80122324(0x268);
        D_8020A7E4 = (struct E *)((char *)D_8020A7E0 + 0x134);
        D_8020A7D0 = func_80122324(0x270);
        D_8020A7DC = func_80122324(0xFF0);
        p = (struct E *)D_8020A7D4;
        for (i = 0; i < 0xAA; i++, p++) {
            p->f0 = 0xFFFF;
            p->f4 = 0;
            p->f8 = 0;
            p->fC = 0;
        }
        for (i = 0, q = D_8020A7DC; i < 0x22; i++, q++) {
            q->f14 = func_8011E048();
            q->f0 = 0;
        }
        D_8020A7EC = func_80122324(0x10);
        D_8020A7F0 = func_80122324(0x10);
        D_8020A7F4 = func_80122324(0x10);
        *(s32 *)D_8020A7EC = *(s32 *)D_8020A7F0 = *(s32 *)D_8020A7F4 = 0;
        ((s32 *)D_8020A7EC)[1] = ((s32 *)D_8020A7F0)[1] = ((s32 *)D_8020A7F4)[1] = 0;
        func_800C8BE8();
        D_8020A7D8 = D_8020A7D4;
    }
    if (a0 == 0) {
        func_800C6ABC(0x20, 0, 0, 1);
        func_800C6C9C();
        return;
    }
    a3 = (a0->f4 == 0x14 || a0->f4 < 9) ? 0 : 1;
    if (D_8020A7D4 == D_8020A7D8) {
        func_800C6ABC(0, 0, 0, a3);
    }
    func_800C6ABC(a0->f4 + 1, a0->f284, a0->f2C2, a3);
    if (a3 != 0) {
        func_800C6ABC(0x1F, a0->f284, 0, a3);
    }
    if (D_8012DCD8[a0->f4] != 0 && a0->f2C2 == 0) {
        func_800C6ABC(D_8012DCD8[a0->f4], a0->f284, 0, 2);
    }
    func_800C6C9C();
    func_800C6E98(a0);
}
