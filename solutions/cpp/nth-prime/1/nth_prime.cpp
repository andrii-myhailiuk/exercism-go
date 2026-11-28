#include "nth_prime.h"
#include <stdexcept>

namespace nth_prime {

bool is_prime(int n) {
    if (n == 2) {return true;}
    if (n % 2 == 0) { return false;}
    for (int i = 3; i*i <= n; i += 2) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int nth(int n) {
    if (n < 1) { throw std::domain_error("");}
    if (n == 1) {return 2;}

    int count = 1;
    int candidate = 2;
    while (count < n) {
        ++candidate;
        if (is_prime(candidate)) {
            count++;
        }
        
    }
    return candidate;
}

}  // namespace nth_prime
