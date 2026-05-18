// 最大公約数 テンプレート
long long gcd_lib(long long a, long long b) {
    while (a >= 1 && b >= 1) {
        if (a >= b) a = (a % b);
        else b = (b % a);
    }
    if (a != 0) return a;
    return b;
}