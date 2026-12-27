typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad0[6]; u8 unk6; char pad7[0x3B]; s16 unk42; } S60;
typedef struct { char pad0[0x28]; f32 unk28; char pad2C[0x144]; f32 unk170; } S5C;
typedef struct { char pad0[0x9C]; u8 *unk9C; } S68;
extern S60 *D_8020AD60;
extern S5C *D_8020AD5C;
extern S68 *D_8020AD68;
extern s32 D_8020FED4;
extern f64 D_801369D0;
s32 func_800D6020(void);
f32 func_800F5500(f32, f32);
void func_800F1B94(s32, s32);
void func_800ED978(s32);
s32 func_800F1178(void) {
    struct { u8 *p;
u8 buf[3];
char pad[1];
f32 f;
} s;
    if (func_800D6020() != 0) return 0;
    if (D_8020AD60->unk42 & 0x100) { s.buf[1] = 0;
} else if (*(u8 *)&D_8020AD60->unk42 & 2) { s.buf[1] = 2;
} else { s.buf[1] = 1;
}
    s.f = func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170);
    s.buf[0] = s.f > D_801369D0 ? 1 : 0;
    s.p = &((u8 (*)[2])D_8020AD68->unk9C)[s.buf[1]][s.buf[0]];
    s.buf[2] = *s.p;
    if (s.buf[2] == 0xFF) return 0;
    if (D_8020FED4 != 0 && s.buf[0] != 0) { func_800F1B94(s.buf[2], 1);
return 1;
}
    func_800ED978(s.buf[2]);
    D_8020AD60->unk6 &= 0xFFFD;
    return 1;
}
