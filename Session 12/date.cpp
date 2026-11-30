#include <iostream>

int main() {
    int day, month, year;
    std::cout << "Enter day, month, year: ";
    std::cin >> day >> month >> year;

    // Early exit 1: Month must be valid first.
    // If month is 13, the code below would fail to determine the correct max days.
    if (month < 1 || month > 12) {
        std::cout << "Ошибка: месяц от 1 до 12" << std::endl;
        return 0;
    }

    // Early exit 2: Day cannot be negative or zero
    if (day < 1) {
        std::cout << "Ошибка: день от 1 и больше" << std::endl;
        return 0;
    }

    int maxDays = 31; // Default for months 1, 3, 5, 7, 8, 10, 12

    if (month == 4 || month == 6 || month == 9 || month == 11) {
        maxDays = 30;
    } else if (month == 2) {
        // Check leap year for February
        bool isLeap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
        maxDays = isLeap ? 29 : 28;
    }

    // Final check: is the day valid for this specific month?
    if (day <= maxDays) {
        std::cout << "Дата " << day << "." << month << "." << year << " корректна" << std::endl;
    } else {
        std::cout << "Ошибка: в месяце " << month << " не больше " << maxDays << " дней" << std::endl;
    }

    /*
    "If it was easy" version comparison:
    A flag-based approach (bool valid = true) would require checking `valid` at every step
    and prevents immediate termination with specific error messages.
    Early exits are better here because there are multiple distinct error conditions,
    each requiring its own unique output. Early exit immediately stops execution, making
    the code linear and easy to read.
    */

    return 0;
}