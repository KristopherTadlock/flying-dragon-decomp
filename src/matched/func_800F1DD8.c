typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { char pad0[4]; s32 unk4; char pad8[0x3A]; s16 unk42; char pad44[0x43]; u8 unk87; char pad88[0x78]; f32 unk100; s32 unk104; char pad108[0x64]; u32 unk16C; } S;
typedef struct { char pad0[4]; s16 unk4; } T;
extern S *D_8020AD5C;
extern S *D_8020AD60;
extern T *D_8020AD64;
extern S *D_8020AD6C;
s32 func_800D04A8();
void func_800ED978();
s32 func_800F1DD8(void) {
    s32 id;
    f32 dist;
    if (D_8020AD60->unk87 != 0) {
        return func_800D04A8();
    }
    if (!(D_8020AD60->unk42 & 0x380)) {
        return 0;
    }
    if (D_8020AD60->unk42 & 0x100) {
        if (D_8020AD5C->unk4 == 0xD && D_8020AD5C->unk16C < 0xC8U) {
            if (D_8020AD6C->unk100 < D_8020AD5C->unk100) {
                dist = D_8020AD5C->unk100 - D_8020AD6C->unk100;
            } else {
                dist = -(D_8020AD5C->unk100 - D_8020AD6C->unk100);
            }
            if (dist < 100.0f) {
                id = 0x7B;
                goto call;
            }
        }
        if (0xD == D_8020AD64->unk4) {
            id = 0x68;
        }
        id = D_8020AD64->unk4 == 0xE ? 0x6B : id;
        id = D_8020AD64->unk4 == 0xF ? 0x6E : id;
    } else if (((u8 *)D_8020AD60)[0x43] & 0x80) {
        if (0xD == D_8020AD64->unk4) {
            id = 0x67;
        }
        id = D_8020AD64->unk4 == 0xE ? 0x6A : id;
        id = D_8020AD64->unk4 == 0xF ? 0x6D : id;
    } else {
        if (0xD == D_8020AD64->unk4) {
            id = 0x68;
        }
        id = D_8020AD64->unk4 == 0xE ? 0x6B : id;
        id = D_8020AD64->unk4 == 0xF ? 0x6E : id;
    }
call:
    func_800ED978(id);
    D_8020AD5C->unk104 |= 0x40000;
    return 1;
}
