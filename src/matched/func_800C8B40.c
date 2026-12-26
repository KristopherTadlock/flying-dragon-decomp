typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct Inner { char pad4[4]; void *unk4; s32 unk8; } Inner;
typedef struct S { u16 unk0; char pad14[0x12]; Inner *unk14; void *unk18; Inner *unk1C; char pad78[0x58]; } S;
extern S *D_8020A7DC;
void func_8011DDC0();
void func_800C8B40(S *arg0) {
    s32 i;
    S *p;
    if (arg0->unk1C != 0) {
        for (i = 0, p = D_8020A7DC; i != 0x22; i++, p++) {
            if ((p->unk0 & 0x8000) && (p->unk14->unk4 == arg0->unk14 || p->unk18 == arg0->unk14)) {
                p->unk0 = 0;
                func_8011DDC0(p->unk14);
            }
        }
        arg0->unk1C->unk8 = 0;
    }
    arg0->unk0 = 0;
    func_8011DDC0(arg0->unk14);
}
