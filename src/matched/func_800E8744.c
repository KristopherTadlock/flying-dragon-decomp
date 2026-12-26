typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { char pad[0x104]; u32 f104; char pad2[0x18]; s32 f120; char pad3[0x48]; s32 f16C; } P;
typedef struct { char pad[4]; s16 f4; char pad2[0x4A]; u8 f50; } Q;
typedef struct { char pad[0x54]; s32 f54; s32 f58; } T;
typedef struct { char pad[0x126]; u16 f126; } R;
extern P *D_8020AD5C; extern Q *D_8020AD64; extern R *D_8020AD6C; extern T D_8020FE80;
extern s32 D_801224A8; extern s32 D_8020AE9C; extern s32 D_8020C038; extern s32 D_8020C084;
extern s32 D_8020C088; extern s32 D_8020C104; extern s8 D_8020C26E; extern s32 D_8020C2E4;
s32 func_800AC384(s32); s32 func_800DB5B0(s32); void func_800D7B60(s32); void func_800CD3D4(s32);
void func_800E8744(void) {
    u32 v;
    u32 w;
    if ((D_8020AD5C->f104 & 0x200000) && !(D_8020AD5C->f104 & 0x04000000)) {
        D_8020AD64->f50 &= 0xC7;
    }
    if ((D_8020AD5C->f104 >> 0x1E) == 0) {
        w = D_8020AD6C->f126;
        if (w != 0) {
            if (D_8020FE80.f54 != 0) {
                switch (D_8020AD64->f4) {
                case 0x6F:
                    if (w != 1 && w != 2 && w != 0xC) return;
                    goto common;
                case 0x70:
                    if (w != 3 && w != 0xB) return;
                    goto common;
                default:
                    return;
                }
            } else {
                switch (D_8020AD64->f50 & 0x38) {
                case 8:
                    if (w != 1 && w != 0xC) return;
                    goto common;
                case 16:
                    if (w != 2) return;
                    goto common;
                case 32:
                    if (w == 3 || w == 0xB) goto common;
                    return;
                default:
                    return;
                }
            }
        common:
            if ((u32)(D_8020AD5C->f16C + 0x14) < (u32)D_8020AD5C->f120 && D_801224A8 == 0) {
                if (D_8020AE9C == 0) {
                    D_801224A8 = 1;
                } else {
                    D_801224A8 = 2;
                }
                D_8020C26E = 0x3C;
                if (D_8020FE80.f58 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0 && D_8020AE9C == D_8020C038) {
                    func_800AC384(0xC5);
                    D_8020C088 += 0xA;
                    D_8020C084 = func_800DB5B0(D_8020C084);
                }
                func_800D7B60(2);
                func_800CD3D4(D_8020AE9C);
                return;
            }
        }
    } else {
        D_801224A8 = 0;
    }
}
