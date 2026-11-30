#include <iostream>

int main() {
    int month;
    std::cout << "Enter month (1-12): ";
    std::cin >> month;

    switch (month) {
    case 12: case 1: case 2:
        std::cout << "зима" << std::endl;
        break;
    case 3: case 4: case 5:
        std::cout << "весна" << std::endl;
        break;
    case 6: case 7: case 8:
        std::cout << "лето" << std::endl;
        break;
    case 9: case 10: case 11:
        std::cout << "осень" << std::endl;
        break;
    default:
        std::cout << "Нет такого месяца" << std::endl;
    }

    return 0;
}