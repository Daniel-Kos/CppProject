#include <iostream>

int main() {
    int year;
    std::cout << "Enter year: ";
    std::cin >> year;

    // Leap year formula: divisible by 4 AND not by 100, OR divisible by 400
    bool leap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);

    std::cout << "Проверка: " << leap << std::endl;
    std::cout << year << (leap ? " — високосный" : " — не високосный") << std::endl;

    return 0;
}