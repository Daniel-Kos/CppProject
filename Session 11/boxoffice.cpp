#include <iostream>
#include <string>

int main() {
    const int PIN = 1234;
    int enteredPin;
    std::cout << "Enter PIN: ";
    std::cin >> enteredPin;

    if (enteredPin != PIN) {
        std::cout << "Отказ: неверный пин" << std::endl;
        return 0;
    }

    int age;
    std::cout << "Enter age: ";
    std::cin >> age;

    // Category cascade (from narrow to wide, as required)
    std::string category;
    int price;
    if (age < 12) {
        category = "детский (100 руб)";
        price = 100;
    } else if (age < 18) {
        category = "школьный (150 руб)";
        price = 150;
    } else if (age < 65) {
        category = "взрослый (250 руб)";
        price = 250;
    } else {
        category = "пенсионный (120 руб)";
        price = 120;
    }

    int quantity;
    std::cout << "Enter quantity: ";
    std::cin >> quantity;

    // Quantity check is placed AFTER the category cascade.
    // If we remove this check, quantity could be 0 or negative,
    // and the total would be 0 or negative, which is meaningless.
    // Placing it here is fine because the category is already known,
    // but the program would still not proceed to calculate.
    if (quantity < 1) {
        std::cout << "Количество должно быть не меньше 1" << std::endl;
        return 0;
    }

    std::cout << "Категория: " << category << std::endl;
    std::cout << "К оплате: " << price * quantity << " руб" << std::endl;

    // "If it was easy" explicit ranges version (commented out):
    // if (age >= 0 && age < 12) {
    //     category = "детский (100 руб)";
    //     price = 100;
    // } else if (age >= 12 && age < 18) {
    //     category = "школьный (150 руб)";
    //     price = 150;
    // } else if (age >= 18 && age < 65) {
    //     category = "взрослый (250 руб)";
    //     price = 250;
    // } else if (age >= 65) {
    //     category = "пенсионный (120 руб)";
    //     price = 120;
    // }
    // The output is the same. Double checks are redundant in a cascade
    // because else if guarantees the lower bound.

    return 0;
}