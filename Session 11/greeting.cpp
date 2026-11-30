#include <iostream>

int main() {
    int hour;
    std::cout << "Enter hour (0-23): ";
    std::cin >> hour;

    if (hour < 6) {
        std::cout << "Час " << hour << ": Доброй ночи" << std::endl;
    } else if (hour < 12) {
        std::cout << "Час " << hour << ": Доброе утро" << std::endl;
    } else if (hour < 18) {
        std::cout << "Час " << hour << ": Добрый день" << std::endl;
    } else {
        std::cout << "Час " << hour << ": Добрый вечер" << std::endl;
    }
    return 0;
}