typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef float f32;

typedef struct { char pad[0x3B]; u8 unk3B; char pad2[0x2F0-0x3C]; int unk2F0; int unk2F4; char pad3[0x3FC-0x2F8]; int unk3FC; char pad4[0x418-0x400]; int unk418; } S;
void func_800D894C(S *a0) {
    if (a0->unk3B == 7 || a0->unk3B == 8) {
        a0->unk2F0 |= 0x80000;
        a0->unk2F4 |= 0x80000;
        a0->unk418 = 0x28 - (a0->unk3FC << 1);
    }
}
