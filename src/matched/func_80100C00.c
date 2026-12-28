typedef unsigned char u8; typedef short s16; typedef int s32; typedef float f32; typedef double f64;
typedef struct { char pad10[0x10]; f32 unk10; f32 unk14; f32 unk18; } A;
typedef struct { char pad[0x18]; f32 unk18; char pad1C[4]; f32 unk20; char pad24[4]; f32 unk28; char pad2C[0xD4]; f32 unk100; char pad104[0x70]; s16 unk174; s16 unk176; s32 unk178; } B;
typedef struct { char pad[2]; u8 unk2; char pad3[5]; s16 unk8; char padA[2]; s16 unkC; char padE[2]; s16 unk10; } C;
extern char D_8013F808[];
extern s32 D_80208FA0;
extern B *D_8020AD5C;
extern A *D_8020AD60;
extern C *D_8020AD64;
void func_800DC350(s32, s32);
f32 func_800AF910(f32, f32);
f32 func_801021B0(f32);
f32 func_80102420(f32);
f32 func_80102590(f32);
void func_80102940(void *, f32, f32, f32, f32 *, f32 *, f32 *);
void func_80100C00(s32 arg0) {
    f32 dist;
    f32 angle;
    f32 x;
    f32 y;
    f32 z;
    func_800DC350(arg0, arg0 ^ 1);
    if (D_8020AD64->unk2 != 0 && D_80208FA0 == 0) {
        x = -D_8020AD60->unk18;
        z = D_8020AD60->unk10;
        if (x != 0.0f || z != 0.0f) {
            dist = func_801021B0(x * x + z * z);
            angle = func_800AF910(z, x) * 180.0 / 3.141592653589793;
            angle = (180.0 - D_8020AD5C->unk28) + angle;
            if (angle < 0.0f) {
                angle += 360.0;
            }
            if (angle >= 360.0) {
                angle -= 360.0;
            }
            angle = angle * 3.141592653589793 / 180.0;
            x = func_80102420(angle) * dist;
            z = func_80102590(angle) * dist;
            D_8020AD5C->unk18 += x;
            D_8020AD5C->unk100 += D_8020AD60->unk14;
            D_8020AD5C->unk20 += z;
            D_8020AD64->unkC = D_8020AD5C->unk18;
            D_8020AD64->unk8 = D_8020AD5C->unk100;
            D_8020AD64->unk10 = D_8020AD5C->unk20;
        }
        D_8020AD60->unk18 = 0.0f;
        D_8020AD60->unk10 = D_8020AD60->unk14 = D_8020AD60->unk18;
    }
    func_80102940(D_8013F808, D_8020AD5C->unk18, D_8020AD5C->unk100, D_8020AD5C->unk20, &x, &y, &z);
    D_8020AD5C->unk174 = x;
    D_8020AD5C->unk176 = y;
    D_8020AD5C->unk178 = z;
}
