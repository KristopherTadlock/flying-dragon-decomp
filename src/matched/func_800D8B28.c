typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32;
struct Entry { s16 unk0; char pad[2]; s16 unk4; s16 unk6; char pad2[4]; };
struct Base { char pad[0x78]; struct Entry *unk78; };
extern void *D_8020AD64; extern struct Base D_8020B4A0; extern struct Base D_8020B610;
u8 func_800D8B28(void *arg0, u8 arg1, u8 arg2) {
    struct Base *base;
    struct Entry *p;
    if (arg0 == D_8020AD64) {
        base = &D_8020B4A0;
    } else {
        base = &D_8020B610;
    }
    p = base->unk78;
    while (p->unk0 != 0xFF) {
        if (p->unk0 == arg1 && p->unk4 == arg2) {
            return p->unk6 & 0xF;
        }
        p++;
    }
    return 0;
}
