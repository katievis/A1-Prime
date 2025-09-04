cmake_minimum_required(VERSION 3.14)
project(PrimeEfficiency CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(prime_lib
    prime.cpp
    prime.hpp
)

add_executable(prime_main
    main.cpp
)
target_link_libraries(prime_main PRIVATE prime_lib)

# Tests (Catch2 v2 single-header next to test.cpp)
add_executable(prime_tests
    test.cpp
)
target_link_libraries(prime_tests PRIVATE prime_lib)
