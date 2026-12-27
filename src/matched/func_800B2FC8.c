typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { u8 unk0; u8 unk1; char pad[6]; f32 unk8; f32 unkC; f32 unk10; f32 unk14; char pad2[8]; f32 unk20; f32 unk24; f32 unk28; f32 unk2C; };
extern struct S D_80208FC0;
extern struct S *D_80208FA4;
extern s32 D_80208FA0;
extern f32 D_80208FC8;
extern f32 D_80208FCC;
extern f32 D_80208FD0;
extern f32 D_80208FD4;
extern f32 D_80208FE0;
extern f32 D_80208FE4;
extern f32 D_80208FE8;
extern f32 D_80208FEC;
u8 func_800B2FC8(struct S *arg0, s32 len) {
    s32 masked;
    u8 type;
    for (len = arg0->unk1; ; len = arg0->unk1) {
        type = arg0->unk0;
        masked = (u8) len;
        if (type == 0x63) return 0x63;
        if (type == 3) break;
        arg0 = (struct S *) ((u8 *) arg0 + masked);
        len = arg0->unk1;
        if (len == 0) {
            arg0 = D_80208FA4;
        }
    }
    D_80208FC8 = (arg0->unk8 - D_80208FC0.unk8) / (D_80208FA0 ? 2 : 1);
    D_80208FCC = (arg0->unkC - D_80208FC0.unkC) / (D_80208FA0 ? 2 : 1);
    D_80208FD0 = (arg0->unk10 - D_80208FC0.unk10) / (D_80208FA0 ? 2 : 1);
    D_80208FD4 = (arg0->unk14 - D_80208FC0.unk14) / (D_80208FA0 ? 2 : 1);
    D_80208FE0 = (arg0->unk20 - D_80208FC0.unk20) / (D_80208FA0 ? 2 : 1);
    D_80208FE4 = (arg0->unk24 - D_80208FC0.unk24) / (D_80208FA0 ? 2 : 1);
    D_80208FE8 = (arg0->unk28 - D_80208FC0.unk28) / (D_80208FA0 ? 2 : 1);
    D_80208FEC = (arg0->unk2C - D_80208FC0.unk2C) / (D_80208FA0 ? 2 : 1);
    return 3;
}
