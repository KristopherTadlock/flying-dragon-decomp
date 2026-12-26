typedef struct { char pad[0x18]; void *f18; char pad2[8]; int f24; char pad3[4]; int f2C; char pad4[0x48-0x30]; char q[0x7C-0x48]; int f7C; void *f80; int f84; } S;
typedef struct { char pad[8]; int f8; } T;
extern int func_80115C70(void *, int *);
extern int func_80115838(void *);
extern void func_8011581C(void *, int);
extern void func_801116FC(void *, void *, int);
typedef struct { short type; char pad[14]; } Msg;
void func_80111DA0(S *a3) {
    Msg msg; int sp24; void *a2;
    a2 = a3->f18;
    if (a3->f2C == 1 && a2 != 0) {
        if (func_80115C70(a2, &sp24) != 0) {
            if (a3->f84 != 0 && func_80115838(a2) + sp24 >= ((T *)a3->f80)->f8) {
                func_8011581C(a2, a3->f7C);
                if (a3->f84 != -1) a3->f84 = a3->f84 - 1;
            }
            msg.type = 0;
            func_801116FC((char *)a3 + 0x48, &msg, a3->f24 * sp24);
        }
    }
}
