typedef unsigned char u8; typedef signed char s8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad[0xC]; s32 unkC; } Sub;
typedef struct Obj { u16 unk0; char pad2[0x12]; void *unk14; char pad18[0x1C]; Sub sub; char pad44[0x2C]; s32 unk70; s32 unk74; } Obj;
typedef struct Entry { Obj *unk0; char pad4[0xC]; f32 unk10; u16 unk14; char pad16[0x16]; } Entry;
extern Entry *D_8020A7E0;
extern Entry *D_8020A7E4;
s32 func_8011D6EC(void*,void*);
void func_800C9010(s32,u16,s32,s32,s32,s32,s32,f32,s32,void*);
void func_800AC384(s32);
void func_800FE52C(void) {
    Entry *a; Entry *b; Obj *obj0; Obj *obj1; s32 i; s32 j; Sub *sub;
    for (i = 0, a = D_8020A7E0; i < 7; i++, a++) {
        if (a->unk14 == 0xFFFF) continue;
        b = D_8020A7E4;
        for (j = 0; j < 7; j++, b++) {
            if (b->unk14 == 0xFFFF) continue;
            obj0 = a->unk0;
            if (!(obj0->unk0 & 0x2000)) continue;
            obj1 = b->unk0;
            if (!(obj1->unk0 & 0x2000)) continue;
            if (!func_8011D6EC(obj0->unk14, obj1->unk14)) continue;
            sub = &obj0->sub;
        if (sub->unkC != 0) {
            obj0->unk0 |= 0x1000;
            if (sub->unkC & 0x1000) sub->unkC |= 0x2000;
            func_800C9010(0, sub->unkC & 0xFFF, 0, 0, 0, obj0->unk70, obj0->unk74, a->unk10, 0, obj0->unk14);
            func_800AC384(0x97);
        }
            sub = &obj1->sub;
        if (sub->unkC != 0) {
            obj1->unk0 |= 0x1000;
            if (sub->unkC & 0x1000) sub->unkC |= 0x2000;
            func_800C9010(0, sub->unkC & 0xFFF, 0, 0, 0, obj1->unk70, obj1->unk74, b->unk10, 0, obj1->unk14);
            func_800AC384(0x97);
        }
            break;
        }
    }
}
