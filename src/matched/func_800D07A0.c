typedef unsigned char u8;
typedef struct { char pad[0x87]; u8 unk87; } S;
extern S *D_8020AD60;
int func_800D07A0(void) {
    D_8020AD60->unk87 = 0;
    return 0;
}
