#include <iostream>
#include <cstdlib>

long long factorial(int n) {
    long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main(int argc, char* argv[]) {
    int n = (argc > 1) ? std::atoi(argv[1]) : 10;

    long long fact = factorial(n);

    std::cout << "Factorial of " << n << " = " << fact << std::endl;

    return 0;
}
