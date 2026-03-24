#include "Fraction.h"
#include <sstream>
#include <iomanip>
#include <cstdlib>

// Конструктор з перевіркою (дробова частина 0-99)
Fraction::Fraction(const int x, const int y) {
    if (y < 0 || y > 99) { exit(1); } // Захист від некоректних даних
    setA(x);
    setB(y);
}

// Виклик конструктора базового класу
Fraction::Fraction(const Fraction& r) : Pair(r) {}

Fraction::~Fraction(void) {}

// Додавання з нормалізацією (перенесення сотень в цілу частину)
Fraction operator + (const Fraction& l, const Fraction& r) {
    Fraction t;
    int a = l.getA() + r.getA();
    int b = l.getB() + r.getB();

    if (b > 99) { b -= 100; a++; } // Нормалізація

    t.setA(a);
    t.setB(b);
    return t;
}

// Віднімання з позичанням розряду
Fraction operator - (const Fraction& l, const Fraction& r) {
    Fraction t;
    int a = l.getA() - r.getA();
    int b = l.getB() - r.getB();

    if (b < 0) { b += 100; a--; } // Нормалізація

    t.setA(a);
    t.setB(b);
    return t;
}

// Ділення (перевід у десятковий дріб)
double operator / (const Fraction& l, const Fraction& r) {
    double z1 = l.getA() + 0.01 * l.getB();
    double z2 = r.getA() + 0.01 * r.getB();

    if (z2 == 0) { exit(1); } // Захист від ділення на нуль
    return z1 / z2;
}

// Форматування "ціле.дробове" (наприклад, 5.07)
Fraction::operator string() const {
    stringstream ss;
    ss << getA() << "." << setfill('0') << setw(2) << getB();
    return ss.str();
}

// Вивід
ostream& operator << (ostream& out, const Fraction& r) {
    return out << (string)r;
}

// Ввід з перевіркою
istream& operator >> (istream& in, Fraction& r) {
    int a, b;
    cout << "Ціла частина = "; in >> a;
    cout << "Дробова частина (0-99) = "; in >> b;

    if (b < 0 || b > 99) { exit(1); } // Захист

    r.setA(a);
    r.setB(b);
    return in;
}