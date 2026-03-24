#pragma once
#include "Pair.h"

// Відкрите успадкування від Pair
class Fraction : public Pair {
public:
    Fraction(const int x = 0, const int y = 0); // Конструктор
    Fraction(const Fraction& r);                // Конструктор копіювання
    ~Fraction(void);                            // Деструктор

    // Перевизначені та нові операції
    friend Fraction operator + (const Fraction& l, const Fraction& r); // Перевизначене додавання
    friend Fraction operator - (const Fraction& l, const Fraction& r); // Віднімання дробів
    friend double operator / (const Fraction& l, const Fraction& r);   // Ділення дробів

    operator string() const;                                           // Приведення до рядка
    friend ostream& operator << (ostream& out, const Fraction& r);     // Вивід
    friend istream& operator >> (istream& in, Fraction& r);            // Ввід
};