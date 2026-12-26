typedef struct { unsigned short *unk0; char pad[0x10]; unsigned char unk14; } T;
typedef struct { char pad[0x10]; T *unk10; } S;
void func_800ADAC4(S *arg0, int arg1, int arg2, int arg3, int arg4, unsigned short arg5) {
    int width;
    char *dst;
    unsigned short *p;
    int i;
    int j;
    T *t;
    t = arg0->unk10;
    if (t != 0) {
        width = t->unk14 ? t->unk14 : 0x100;
        dst = (char *)t->unk0 + (arg2 * width + arg1) * 2;
        for (j = 0; j < arg4; j++) {
                i = 0;
                p = (unsigned short *)dst;
                if (arg3 > 0) {
                    do {
                        *p++ = arg5;
                        i++;
                    } while (i != arg3);
                }
            dst += width * 2;
        }
    }
}
