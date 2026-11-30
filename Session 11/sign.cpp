#include <iostream>

int main() {
    int num;
    std::cout << "Enter an integer: ";
    std::cin >> num;

    if (num > 0) {
        std::cout << "Число " << num << " — положительное" << std::endl;
    } else if (num < 0) {
        std::cout << "Число " << num << " — отрицательное" << std::endl;
    } else {
        std::cout << "Число " << num << " — ноль" << std::endl;
    }
    return 0;
}