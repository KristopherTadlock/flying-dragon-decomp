typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;
typedef double f64;
struct A { u8 pad[0x18]; f32 unk18; u8 pad1C[4]; f32 unk20; u8 pad24[0x21]; u8 unk45; };
struct B { u8 pad[0x104]; u32 unk104; u8 pad108[0x80]; s16 unk188; };
struct C { u8 pad[0x14]; s16 unk14; u8 pad16[0x18E]; u8 unk1A4; u8 pad1A5[0x26B]; s32 unk410; };
extern struct A *D_8020AD60;
extern struct B *D_8020AD5C;
extern struct C *D_8020AD64;
extern s32 D_8020FED4;
extern s32 D_8020FED8;
extern s32 D_8020C104;
s32 func_800F2990(void);
s32 func_800F1F90(void);
void func_800ED978(s32);
void func_800E3234(void) {
    D_8020AD60->unk20 = (f32)((f64)D_8020AD60->unk20 / 6.0);
    D_8020AD60->unk18 += D_8020AD60->unk20;
    if (D_8020AD5C->unk104 >> 30) {
        if (D_8020FED4 != 0) {
            D_8020AD64->unk410 = 0x14;
        } else {
            D_8020AD64->unk410 = 0x28;
        }
    }
    if (D_8020FED4 != 0 && D_8020AD64->unk14 == 0xB && D_8020AD64->unk1A4 != 0 && (D_8020AD60->unk45 & 0x40) && func_800F2990() != 1) {
        if (!(D_8020FED8 == 1 && D_8020C104 == 0)) {
            D_8020AD64->unk1A4--;
        }
        func_800ED978(0x135);
    } else if (func_800F1F90() == 1) {
        func_800ED978(D_8020AD5C->unk188 & 0x3FFF);
    }
}
