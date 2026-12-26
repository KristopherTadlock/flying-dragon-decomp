typedef int s32;
extern s32 D_8035E788;
extern s32 D_803551EC[];
extern s32 D_8035E794;
extern char D_8035EBA8[];
extern s32 D_803551FC[];
extern s32 D_8035E79C;
extern s32 func_8032BA88(void);
extern void func_8033C040(s32);
extern void func_803464AC(char *);
void func_8032C540(s32 arg0) {
    s32 done;
    s32 var;
    done = 0;
    while (done == 0) {
        var = func_8032BA88();
        switch (var) {
        case 0:
            done = 1;
            break;
        case 1:
            if (D_8035E788 == 0) {
                func_8033C040(D_803551EC[D_8035E794]);
            } else {
                func_8033C040(D_803551FC[D_8035E79C]);
            }
            func_803464AC(D_8035EBA8);
            break;
        }
    }
}
