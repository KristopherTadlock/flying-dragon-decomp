typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32;

typedef struct { char pad[0x25]; u8 f25; u8 f26; } S;
extern S *D_8020AD74; extern S *D_8020AD64;
void func_800FB4A8(u8 *arg0, f32 *arg1, f32 arg2) {
    if (D_8020AD74->f25 & 0x80) {
        if ((arg0[0] ^ D_8020AD64->f26) & 0x80) *arg1 += arg2; else *arg1 -= arg2;
    } else {
        if (((arg0[0] ^ D_8020AD64->f26) & 0x80) == 0) *arg1 += arg2; else *arg1 -= arg2;
    }
}
