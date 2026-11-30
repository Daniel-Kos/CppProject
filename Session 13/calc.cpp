#include <iostream>

int main() {
    int a, b;
    char op;
    std::cout << "Enter expression (a op b): ";
    std::cin >> a >> op >> b;

    switch (op) {
    case '+':
        std::cout << a << " + " << b << " = " << (a + b) << std::endl;
        break;
    case '-':
        std::cout << a << " - " << b << " = " << (a - b) << std::endl;
        break;
    case '*':
        std::cout << a << " * " << b << " = " << (a * b) << std::endl;
        break;
    case '/':
        // The zero check is inside the division case because it is only relevant here.
        // If moved outside, operations like '+' would incorrectly report a division by zero.
        if (b == 0) {
            std::cout << "Ошибка: деление на ноль" << std::endl;
        } else {
            std::cout << a << " / " << b << " = " << (a / b) << " (остаток " << (a % b) << ")" << std::endl;
        }
        break;
    case '%':
        std::cout << a << " % " << b << " = " << (a % b) << std::endl;
        break;
    case 'm': // Added as part of "If it was easy"
        if (a > b) {
            std::cout << "Максимум: " << a << std::endl;
        } else {
            std::cout << "Максимум: " << b << std::endl;
        }
        break;
    default:
        std::cout << "Операция " << op << " не поддерживается" << std::endl;
    }

    return 0;
}