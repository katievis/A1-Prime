#include "prime.hpp"

static inline void setOps(long long* p, long long v) { if (p) *p = v; }

bool isPrimeHalf(int n, long long* modOps) {
    long long ops = 0;

    if (n <= 1) { setOps(modOps, ops); return false; }
    if (n == 2) { setOps(modOps, ops); return true; }

    // one mod n>2
    ++ops;
    if (n % 2 == 0) { setOps(modOps, ops); return false; }

    // Odd divisors to n/2
    for (int d = 3; d <= n / 2; d += 2) {
        ++ops;
        if (n % d == 0) { setOps(modOps, ops); return false; }
    }

    setOps(modOps, ops);
    return true;
}

bool isPrimeSqrt(int n, long long* modOps) {
    long long ops = 0;

    if (n <= 1) { setOps(modOps, ops); return false; }
    if (n == 2) { setOps(modOps, ops); return true; }

    // one mod n>2
    ++ops;
    if (n % 2 == 0) { setOps(modOps, ops); return false; }

    // Odd divisors up to sqrt(n)
    for (int d = 3; 1LL * d * d <= n; d += 2) {
        ++ops;
        if (n % d == 0) { setOps(modOps, ops); return false; }
    }

    setOps(modOps, ops);
    return true;
}
long long countModOps(PrimeFn isPrime, int lo, int hi) {
    long long total = 0;
    for (int x = lo; x <= hi; ++x) {
        long long ops = 0;
        (void)isPrime(x, &ops);  
        total += ops;
    }
    return total;
}

