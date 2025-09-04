// test.cpp
#define CATCH_CONFIG_MAIN
#include "catch.hpp"
#include "prime.hpp"


// small primes and composites
TEST_CASE("Primality small set consistent") {
    int nums[] = { -5, -1, 0, 1, 2, 3, 4, 5, 9, 15, 17, 25, 29, 49, 97 };
    for (int n : nums) {
        long long a=0, b=0;
        bool p1 = isPrimeHalf(n, &a);
        bool p2 = isPrimeSqrt(n, &b);
        REQUIRE(p1 == p2);
    }
}

// edge
TEST_CASE("Edge cases: n<=1 and n==2 do zero modulo ops") {
    long long ops = -1;

    REQUIRE_FALSE(isPrimeHalf(-10, &ops));
    REQUIRE(ops == 0);
    REQUIRE_FALSE(isPrimeSqrt(-10, &ops));
    REQUIRE(ops == 0);

    REQUIRE_FALSE(isPrimeHalf(0, &ops));
    REQUIRE(ops == 0);
    REQUIRE_FALSE(isPrimeSqrt(0, &ops));
    REQUIRE(ops == 0);

    REQUIRE_FALSE(isPrimeHalf(1, &ops));
    REQUIRE(ops == 0);
    REQUIRE_FALSE(isPrimeSqrt(1, &ops));
    REQUIRE(ops == 0);

    REQUIRE(isPrimeHalf(2, &ops));
    REQUIRE(ops == 0);
    REQUIRE(isPrimeSqrt(2, &ops));
    REQUIRE(ops == 0);
}

// exact mod counts
TEST_CASE("Modulo counting minimal where possible") {
    long long ops = -1;

    // Even numbers > 2 caught
    REQUIRE_FALSE(isPrimeHalf(4, &ops));
    REQUIRE(ops == 0);
    REQUIRE_FALSE(isPrimeSqrt(4, &ops));
    REQUIRE(ops == 0);

    REQUIRE_FALSE(isPrimeHalf(10, &ops));
    REQUIRE(ops == 0);
    REQUIRE_FALSE(isPrimeSqrt(10, &ops));
    REQUIRE(ops == 0);

    // Odd prime
    REQUIRE(isPrimeHalf(9, &ops) == false); 
    REQUIRE(ops == 1); 

    REQUIRE(isPrimeSqrt(9, &ops) == false);
    REQUIRE(ops == 1); 

    REQUIRE(isPrimeSqrt(25, &ops) == false);
    REQUIRE(ops == 1); // d=5 once

    REQUIRE(isPrimeSqrt(27, &ops) == false);
    
    REQUIRE(ops == 1);

    REQUIRE(isPrimeSqrt(29, &ops) == true);
    
    REQUIRE(ops == 2);

    long long h = countModOps(isPrimeHalf, 2, 100);
    long long s = countModOps(isPrimeSqrt, 2, 100);
    REQUIRE(h >= 0);
    REQUIRE(s >= 0);
    REQUIRE(s <= h);
}
