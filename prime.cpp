#include "prime.hpp"
#include <string>

std::string factorize(int n) {
    if (n <= 1) return "";

    std::string result;

    while (n % 2 == 0) {
        result += std::to_string(2) + " ";
        n /= 2;
    }

    for (int i = 3; (long long)i * i <= n; i += 2) {
        while (n % i == 0) {
            result += std::to_string(i) + " ";
            n /= i;
        }
    }

    if (n > 1) {
        result += std::to_string(n) + " ";
    }

    if (!result.empty()) result.pop_back();

    return result;
}
