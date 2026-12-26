typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct { char pad126[0x126]; u16 unk126; char pad18C[0x64]; u32 unk18C; s32 unk190; } S;
typedef struct { char pad44[0x44]; u8 unk44; } S2;
typedef struct { char pad2[2]; u8 unk2; } S3;
extern S *D_8020AD5C;
extern S2 *D_8020AD60;
extern S3 *D_8020AD64;
void func_800FCFC4();
void func_800DF2C0(s32, f32);
void func_800EBBFC(void) {
    s32 v;
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4();
    }
    v = D_8020AD5C->unk190;
    if (v < 0xD) {
        func_800DF2C0(D_8020AD60->unk44 & 0xC0, 30.0f);
        v = D_8020AD5C->unk190;
    }
    if (v + 1 == D_8020AD5C->unk18C) {
        D_8020AD64->unk2 &= 0xF7;
    }
}
