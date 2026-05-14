#include <iostream>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <string>

double func1(double x) {
    return x * x;
}

double func2(double x) {
    return std::sin(x);
}

double func(int choice, double x) {
    if (choice == 1) return func1(x);
    else return func2(x);
}

double integrate(int choice, double a, double b, int n) {
    double h = (b - a) / n;
    double sum = (func(choice, a) + func(choice, b)) / 2.0;

    for (int i = 1; i < n; i++) {
        double x = a + i * h;
        sum += func(choice, x);
    }

    return sum * h;
}

int main(int argc, char* argv[]) {
    int func_num = (argc > 1) ? std::atoi(argv[1]) : 1;
    int part_id = (argc > 2) ? std::atoi(argv[2]) : 0;
    double a = (argc > 3) ? std::atof(argv[3]) : 0.0;
    double b = (argc > 4) ? std::atof(argv[4]) : 1.0;
    int n = (argc > 5) ? std::atoi(argv[5]) : 10000;

    double result = integrate(func_num, a, b, n);

    std::ofstream out(("part_" + std::to_string(part_id) + ".res").c_str());
    out << result;
    out.close();

    std::cout << "Part " << part_id << " [" << a << ", " << b << "] = " << result << std::endl;

    return 0;
}
