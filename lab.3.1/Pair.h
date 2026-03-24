#pragma once
#include <iostream>
#include <string>

using namespace std;

class Pair {
    int a, b; // Поля класу (пара чисел)
public:
    Pair(const int x = 0, const int y = 0); // Конструктор з параметрами/за замовчуванням
    Pair(const Pair& r);                    // Конструктор копіювання
    ~Pair(void);                            // Деструктор

    int getA() const { return a; }          // Отримання значення 'a'
    int getB() const { return b; }          // Отримання значення 'b'

    void setA(const int value);             // Встановлення 'a' з перевіркою
    void setB(const int value);             // Встановлення 'b' з перевіркою

    // Перевантаження операторів
    friend Pair operator + (const Pair& l, const Pair& r); // Додавання пар
    friend Pair operator * (const Pair& l, const int k);   // Множення на число (справа)
    friend Pair operator * (const int k, const Pair& r);   // Множення на число (зліва)

    operator string() const;                               // Приведення до рядка
    friend ostream& operator << (ostream& out, const Pair& r); // Вивід
    friend istream& operator >> (istream& in, Pair& r);        // Ввід
};