typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct B { s16 *unk0; s32 unk4; };
struct A { s32 unk0; char pad[4]; s32 unk8; char pad2[8]; struct B *unk14; };
struct C { char pad[0xC]; s32 unkC; };
struct D { char pad[0x54]; s32 unk54; };
extern struct D D_8020FE80;
extern s32 D_8012CF0C;
extern s32 D_8012CF18;
extern s32 D_8012CF24;
void func_800C082C(s32); void func_800AC384(s32); s16 *func_800C09D0(s32); s32 func_800C0A68(s32);
struct C *func_800C0B00(s32, s32, s32, s32, s32 *); void func_800C1BE4(s32); struct B *func_80122324(s32);
s32 func_800C1870(struct A *arg0, s32 arg1) {
    struct B *p;
    struct C *q; s16 *r;
    func_800C082C(3);
    p = arg0->unk14;
    if (arg0->unk8 != 0) {
        arg0->unk8--;
    } else {
        switch (arg0->unk0) {
        case 0:
            p = func_80122324(8);
            func_800AC384(0x2A);
            p->unk0 = func_800C09D0(0);
            p->unk4 = func_800C0A68(3);
            arg0->unk14 = p;
            r = p->unk0; *r = 3;
            q = func_800C0B00(p->unk4, 0xE, 0x140, 0x58, &D_8012CF0C);
            if (D_8020FE80.unk54 != 0) {
                q->unkC = 6;
            } else {
                q->unkC = 6;
            }
            arg0->unk8 = D_8020FE80.unk54 ? 4 : 4;
            arg0->unk0++;
            break;
        case 1:
            q = func_800C0B00(p->unk4, 0xE, 0x140, 0x80, &D_8012CF18);
            q->unkC = D_8020FE80.unk54 ? 9 : 9;
            q = func_800C0B00(p->unk4, 0xE, 0x240, 0x80, &D_8012CF24);
            q->unkC = D_8020FE80.unk54 ? 9 : 9;
            if (D_8020FE80.unk54 != 0) {
                arg0->unk8 = 0x3C;
            } else {
                arg0->unk8 = 0x78;
            }
            arg0->unk0++;
            break;
        case 2:
            r = p->unk0; *r = 0;
            return 0;
        default:
            break;
        }
    }
    func_800C1BE4(p->unk4);
    return 1;
}
