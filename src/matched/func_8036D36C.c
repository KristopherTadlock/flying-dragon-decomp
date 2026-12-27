typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct Inner { u16 *unk0; char pad[0x10]; u8 unk14; };
struct Outer { char pad[0x10]; struct Inner *unk10; };
extern struct Outer D_80375C80;
extern u8 D_80373B3C; struct Pre { char pad[4]; u8 unk4; }; extern struct Pre D_80373B38; extern u8 D_80373B3D; extern u8 D_80373B3E; extern u8 D_80373B3F; extern u8 D_80373B40; extern u8 D_80373B41; extern u8 D_80373B42; extern u8 D_80373B43;
extern s32 D_80376018; extern s32 D_8037601C;
void func_8036D36C(void) { u16 *p; u8 *q; struct Pair { u8 x; u8 y; };
p = (D_80373B38.unk4 + (D_80373B3D * D_80375C80.unk10->unk14)) + D_80375C80.unk10->unk0; p[0]=0; p[4]=0;
p = (D_80373B3E + (D_80373B3F * D_80375C80.unk10->unk14)) + D_80375C80.unk10->unk0; p[0]=0; p[4]=0;
p = (D_80373B40 + (D_80373B41 * D_80375C80.unk10->unk14)) + D_80375C80.unk10->unk0; p[0]=0; p[4]=0;
p = (D_80373B42 + (D_80373B43 * D_80375C80.unk10->unk14)) + D_80375C80.unk10->unk0; p[0]=0; p[4]=0;
p = (*(&D_80373B3C + D_80376018 * 2 + 1) * D_80375C80.unk10->unk14 + *(&D_80373B3C + D_80376018 * 2)) + D_80375C80.unk10->unk0; if ((++D_8037601C & 8) == 0) { p[0]=3;
p[4]=4; }
}
