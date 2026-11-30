# Session 13

## Task 1: Days of the week (weekday.cpp)
Predictions and outputs:
- Input 1: Понедельник
- Input 6: Суббота
- Input 8: Нет такого дня

## Task 2: Season by month (season.cpp)
Predictions and outputs:
- Input 3: весна
- Input 11: осень
- Input 13: Нет такого месяца

## Task 3: Calculator (calc.cpp) – all five test runs

Run 1 (7 * 6):
    7 * 6 = 42

Run 2 (9 / 2):
    9 / 2 = 4 (остаток 1)

Run 3 (5 / 0):
    Ошибка: деление на ноль

Run 4 (17 % 5):
    17 % 5 = 2

Run 5 (3 & 7):
    Операция & не поддерживается

## "If it was easy" experiments

Experiment 1 (removed break from '*'):
Without break, after executing the multiplication case, control falls through to the division case. The program will attempt to execute the division logic, which checks if the divisor is zero, and then prints the result. For input 7 * 6, the output would be:
    7 * 6 = 42
    7 * 6 = 3 (остаток 3)
(Because after '*' is handled, it falls into '/' and treats the operands as 7 and 6, performing integer division).

Experiment 2 ('m' case for maximum):
Added a 'm' case that prints the maximum of the two numbers. The output for 7 m 6 will be:
    Максимум: 7

## Why the zero check is inside the division case
If we moved the zero check outside (before the switch), it would run for all operations. For example, 5 + 0 would incorrectly trigger "Ошибка: деление на ноль". The check only makes sense for the '/' and '%' operations.