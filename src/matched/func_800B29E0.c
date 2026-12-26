typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32;
struct Src { char pad[8]; s32 unk8; char pad2[0x174-0xc]; s16 unk174; char pad3[0x2D8-0x176]; };
struct Dst { char pad[8]; u8 unk8; char pad2[1]; s16 unkA; s16 unkC; char pad3[2]; f32 unk10; };
extern s32 D_80209004;
extern struct Src *D_801224C0;
extern f32 D_8013FCEC;
struct Dst *func_800B2F00();
void func_800B2EA8();
void func_800B29E0(struct Src *arg0, s32 arg1, s32 arg2) {
    struct Dst *p;
    if (D_80209004 == 0) {
        p = func_800B2F00(0x14, arg1, arg2, arg0);
        func_800B2EA8(p, 1, 0x14);
        p->unk8 = ((u32)arg0 - (u32)D_801224C0) / 0x2D8;
        p->unkA = arg0->unk8;
        p->unk10 = D_8013FCEC;
        p->unkC = arg0->unk174;
    }
}
