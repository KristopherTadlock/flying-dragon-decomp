typedef struct { char pad0[0x44]; unsigned char unk44; } A;
typedef struct { char pad0[0x26]; unsigned char unk26; char pad27[0x458-0x27]; unsigned char unk458; } B;
typedef struct { char pad0[0x100]; float unk100; } C;
extern A *D_8020AD60;
extern B *D_8020AD64;
extern C *D_8020AD5C;
void func_800ED978();
int func_800E043C(void) {
    int x;
    int a;
    x = D_8020AD60->unk44;
    if (!(x & 0x10)) {
        return 0;
    }
    if (!(D_8020AD64->unk26 & 0x80)) {
        if (x & 0xC0) {
            if (!(x & 0x80)) {
                goto L11;
            }
            a = 0xC;
        } else {
            goto L10;
        }
    } else {
        if (x & 0xC0) {
            if (x & 0x80) {
                goto L11;
            }
            a = 0xC;
        } else {
            goto L10;
        }
    }
    goto Lend;
L10:
    a = 0xA;
    goto Lend;
L11:
    a = 0xB;
Lend:
    D_8020AD64->unk458 = 0;
    D_8020AD5C->unk100 = 0.0f;
    func_800ED978(a);
    return 1;
}
