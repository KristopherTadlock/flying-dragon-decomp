extern int D_8012FD4C[];
int func_800D8BB4(int arg0, int arg1) {
    int i;
    i = 0;
    while (D_8012FD4C[i] != 0xFF) {
        if (D_8012FD4C[i] == arg0 && D_8012FD4C[i + 1] == arg1) goto done;
        i += 3;
    }
done:
    return D_8012FD4C[i + 2];
}
