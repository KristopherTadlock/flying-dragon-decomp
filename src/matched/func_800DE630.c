typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef float f32;

typedef struct { char pad[0x29C]; u8 unk29C[32]; } S;
extern S *D_8020AD60;
void func_800DE630(void) {
    int i;
    for (i = 0; i < 32; i++) {
        D_8020AD60->unk29C[i] = 0xFF;
    }
}
