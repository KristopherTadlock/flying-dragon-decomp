typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef struct { char pad[0xE]; s16 unkE; } S;
extern S *D_80200AA8[];
extern s16 *D_80200AB8[];
extern char D_80200A50;
void func_8010AE40(char *, s16);
s32 func_800AC160(u8, u32);
void func_8010AFF0(char *);
void func_80096450(s32);
void func_800ABF74(u8 arg0) {
    u32 i;
    if (D_80200AA8[arg0] != 0 && D_80200AA8[arg0]->unkE != 0) {
        i = 0; do {
            func_8010AE40(&D_80200A50, D_80200AB8[arg0][i]);
            if (func_800AC160(arg0, i) == 1) {
                func_8010AFF0(&D_80200A50);
                func_80096450(1);
            }
            i++;
        } while (i < (u32) D_80200AA8[arg0]->unkE);
    }
}
