#include <iostream>
#include <cstdlib>

int main(int argc, char* argv[]) {
    int a = 1;
    int b = 100;

    if (argc >= 3) {
        a = std::atoi(argv[1]);
        b = std::atoi(argv[2]);
    }

    long long sum = 0;
    for (int i = a; i <= b; i++) {
        sum += i;
    }

    std::cout << "Sum from " << a << " to " << b << " = " << sum << std::endl;

    return 0;
}
