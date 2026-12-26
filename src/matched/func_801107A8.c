double func_801107A8(double x, int *e) {
    double y;
    *e = 0;
    if (x == 0.0) return x;
    y = 0.0 < x ? x : -x;
    while (y >= 1.0) { y *= 0.5; (*e)++; }
    while (y < 0.5) { y += y; (*e)--; }
    return 0.0 < x ? y : -y;
}
