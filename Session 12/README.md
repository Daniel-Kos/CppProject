# Lesson 12 Report: Nested Conditions and Complex Checks

## Task 1: Leap Year (leap.cpp)
Predictions and outputs:
- Year 2024: Проверка: 1, 2024 — високосный
- Year 2023: Проверка: 0, 2023 — не високосный
- Year 1900: Проверка: 0, 1900 — не високосный
- Year 2000: Проверка: 1, 2000 — високосный

## Task 2: Triangle (triangle.cpp)
Predictions and outputs:
- Sides 3 4 5: Стороны 3 4 5: треугольник существует
- Sides 1 2 3: Стороны 1 2 3: треугольник не существует
- Sides 1 1 10: Стороны 1 1 10: треугольник не существует

## Task 3: Date Validation (date.cpp)
Outputs:
- 29.2.2024: Дата 29.2.2024 корректна
- 29.2.2023: Ошибка: в месяце 2 не больше 28 дней
- 31.4.2026: Ошибка: в месяце 4 не больше 30 дней
- 0.13.2026: Ошибка: месяц от 1 до 12

## "If it was easy" (Flag version)
The flag version (using `bool valid`) works correctly but is slightly less readable for this specific task. With multiple error messages, early exits are much clearer because they immediately stop the program with the exact error. The flag version requires checking `valid` at every step and sometimes stores an error message string, which adds unnecessary complexity.