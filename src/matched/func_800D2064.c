typedef struct {
    char pad[0x28];
    unsigned char f;
} A;
typedef struct {
    char pad[0x1C8];
    int f;
} B;
extern A *D_8020AD64;
extern B *D_8020AD60;
void func_800D2064(void) {
    short x;
    x = D_8020AD64->f & 3;
    if (x < 2) {
        D_8020AD64->f = ++x;
        D_8020AD60->f = 0;
    }
}
