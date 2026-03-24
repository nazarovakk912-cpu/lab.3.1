#include "Fraction.h"
#include <iostream>

using namespace std;

// Функція для демонстрації принципу підстановки
Pair processBaseObject(Pair obj) {
    return obj * 2; // Використовує метод базового класу
}

int main() {
    // 1. Створення об'єктів та масивів
    Pair p1(2, 3), p2(4, 5);
    Fraction f1(5, 75), f2(2, 50);
    Fraction arr[2]; // Масив об'єктів

    arr[0] = Fraction(1, 10);
    arr[1] = Fraction(2, 20);

    // 2. Демонстрація методів та операцій
    cout << "Pair: " << p1 << " + " << p2 << " = " << (p1 + p2) << endl;
    cout << "Pair множення: " << p1 << " * 3 = " << (p1 * 3) << endl;

    cout << "Fraction: " << f1 << " + " << f2 << " = " << (f1 + f2) << endl;
    cout << "Fraction: " << f1 << " - " << f2 << " = " << (f1 - f2) << endl;
    cout << "Fraction: " << f1 << " / " << f2 << " = " << (f1 / f2) << endl;

    // 3. Ввід з клавіатури
    cout << "\nВведіть дані для Pair:" << endl;
    cin >> p1;
    cout << "Введено: " << p1 << endl;

    // 4. Принцип підстановки (передаємо Fraction туди, де очікується Pair)
    cout << "\nПринцип підстановки:" << endl;
    Pair result = processBaseObject(f1);
    cout << "Результат обробки Fraction як Pair: " << result << endl;

    // 5. Перевірка контролю значень (програма зупиниться, якщо розкоментувати)
    // Fraction errorTest(5, 150); 

    return 0;
}