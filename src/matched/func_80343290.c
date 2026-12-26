
typedef unsigned short u16;
typedef int s32;
typedef struct { u16 unk0; char pad[16]; } Entry;
typedef struct { char pad[0x424E]; Entry entries[100]; } Big;
extern s32 D_8020C038;
extern char D_8020FE80[];

s32 func_80343290(void) {
    s32 i;
    s32 count;
    count = 0;
    for (i = 0; i < 100; i++) {
        if (((Big *)(D_8020FE80 + D_8020C038 * 1800))->entries[i].unk0 != 0xFF) count++;
    }
    return count;
}
