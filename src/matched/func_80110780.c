typedef double f64;
f64 func_80110780(f64 x, int n) {
    if (n) {
        x *= (f64)(1 << n);
    }
    return x;
}
