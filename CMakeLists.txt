cmake_minimum_required(VERSION 3.10)
project(gtest_demo)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(GTest REQUIRED)

add_library(prime_lib STATIC prime.cpp)

enable_testing()

add_executable(test_prime test_prime.cpp)
target_link_libraries(test_prime PRIVATE prime_lib GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(test_prime)
