typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u8 id; u8 pad[3]; s32 unk4; s32 unk8; } Entry;
typedef struct { u8 pad[0x30]; Entry entries[96]; } Group;
extern Group D_80362A78[];
extern s32 D_8020C038;
extern u8 D_8020FE80[];
void func_800CB6A0(s32, void *);
void func_803412E4(void) {
    s32 i;
    s32 j;
    s32 off;
    u8 id;
    for (i = 0; i < 10; i++) {
        ((s32 *)D_80362A78)[i + 2] = 0;
        for (j = 0; j < 100; j++) {
            D_80362A78[i].entries[j].id = 0xFF;
            D_80362A78[i].entries[j].unk4 = 0;
        }
    }
    {
    u32 a;
    u32 b;
    struct { u8 unk0; u8 pad[7]; s16 unk8; u8 pad2[2]; } buf;
    for (i = 0, off = 0; i < 100; i++) {
        id = D_8020FE80[D_8020C038 * 0x708 + off + 0x424F];
        if (id != 0xFF) {
            func_800CB6A0(id, &buf);
            b = buf.unk0; a = buf.unk8;
            if ((s32)a > 0 && (s32)b < 10 && (s32)a < 1000) {
                D_80362A78[b].entries[((s32 *)D_80362A78)[b + 2]].id = id;
                D_80362A78[b].entries[((s32 *)D_80362A78)[b + 2]].unk4 = a * 5;
                D_80362A78[b].entries[((s32 *)D_80362A78)[b + 2]].unk8 = i;
                ((s32 *)D_80362A78)[b + 2]++;
            }
        }
        off += 0x12;
    }
    for (i = 0, off = 0; i < 100; i++) {
        id = D_8020FE80[D_8020C038 * 0x578 + off + 0x505F];
        if (id != 0xFF) {
            func_800CB6A0(id, &buf);
            b = buf.unk0; a = buf.unk8;
            if ((s32)a > 0 && (s32)b < 10 && (s32)a < 1000) {
                D_80362A78[b].entries[((s32 *)D_80362A78)[b + 2]].id = id;
                D_80362A78[b].entries[((s32 *)D_80362A78)[b + 2]].unk4 = a * 5;
                D_80362A78[b].entries[((s32 *)D_80362A78)[b + 2]].unk8 = i + 100;
                ((s32 *)D_80362A78)[b + 2]++;
            }
        }
        off += 0xE;
    }
    }
}
