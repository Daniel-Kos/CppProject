# Lesson 11 Report: Branching (if and else)

## Task 1: Sign of a number (sign.cpp)
Predictions:
- Input 7: Число 7 — положительное
- Input -3: Число -3 — отрицательное
- Input 0: Число 0 — ноль

## Task 2: Greeting by time (greeting.cpp)
Predictions:
- Input 3: Час 3: Доброй ночи
- Input 9: Час 9: Доброе утро
- Input 14: Час 14: Добрый день
- Input 21: Час 21: Добрый вечер

## Task 3: Cinema box office (boxoffice.cpp)

Run 1 (PIN 4321):
```text
Отказ: неверный пин
```

Run 2 (PIN 1234, age 30, quantity 3):
```text
Категория: взрослый (250 руб)
К оплате: 750 руб
```

Run 3 (PIN 1234, age 10, quantity 2):
```text
Категория: детский (100 руб)
К оплате: 200 руб
```

## "If it was easy" (Explicit ranges)
The explicit version using `age >= 12 && age <= 17` produces the same output for all three test cases. The `else if` cascade already guarantees the lower bound of each range because previous conditions evaluated to false.