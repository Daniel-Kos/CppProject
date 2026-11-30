#include <iostream>

int main() {
    int a, b, c;
    std::cout << "Enter three sides: ";
    std::cin >> a >> b >> c;

    // All sides must be positive and the sum of any two must be greater than the third
    bool exists = (a > 0 && b > 0 && c > 0) &&
                  (a + b > c && a + c > b && b + c > a);

    std::cout << "Стороны " << a << " " << b << " " << c << ": "
              << (exists ? "треугольник существует" : "треугольник не существует") << std::endl;

    return 0;
}