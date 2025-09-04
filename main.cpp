// main.cpp
#include <iostream>
#include <iomanip>
#include "prime.hpp"

int main() {
    constexpr int LO = 2, HI = 10000;

    long long halfOps = countModOps(isPrimeHalf, LO, HI);
    long long sqrtOps = countModOps(isPrimeSqrt, LO, HI);

    std::cout << "Range: [" << LO << ", " << HI << "]\n";
    std::cout << "Half method operations: " << halfOps << "\n";
    std::cout << "Sqrt method operations: " << sqrtOps << "\n";

    // Ratio (Half/Sqrt) as double
    double ratio = (sqrtOps == 0) ? 0.0 : static_cast<double>(halfOps) / static_cast<double>(sqrtOps);
    std::cout << std::fixed << std::setprecision(6);
    std::cout << "Ratio (Half/Sqrt): " << ratio << "\n";

    return 0;
}
