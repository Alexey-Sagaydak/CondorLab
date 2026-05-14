#include <iostream>
#include <cstdlib>

int main(int argc, char* argv[]) {
    int a = (argc > 1) ? std::atoi(argv[1]) : 5;
    int b = (argc > 2) ? std::atoi(argv[2]) : 10;

    std::cout << a << " * " << b << " = " << (a * b) << std::endl;

    return 0;
}
