#pragma once

#include <cstddef>

using PrimeFn = bool(*)(int, long long*);

// Checks for divisibility up to n/2
bool isPrimeHalf(int n, long long* modOps = nullptr);

// Checks for divisibility up to floor(sqrt(n))
bool isPrimeSqrt(int n, long long* modOps = nullptr);

// Counts how many modulo operations a given prime function performs over a range [lo, hi]
long long countModOps(PrimeFn isPrime, int lo, int hi);
