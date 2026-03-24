#include "Pair.h"
#include <sstream>
#include <cstdlib>

// Встановлення з контролем коректності
void Pair::setA(const int value) {
    if (value < -1000000 || value > 1000000) { exit(1); } // Завершення при помилці
    a = value;
}

void Pair::setB(const int value) {
    if (value < -1000000 || value > 1000000) { exit(1); } // Завершення при помилці
    b = value;
}

// Конструктор ініціалізації
Pair::Pair(const int x, const int y) {
    setA(x);
    setB(y);
}

// Конструктор копіювання
Pair::Pair(const Pair& r) {
    a = r.a;
    b = r.b;
}

Pair::~Pair(void) {} // Деструктор

// Додавання: (a+c, b+d)
Pair operator + (const Pair& l, const Pair& r) {
    Pair t;
    t.setA(l.a + r.a);
    t.setB(l.b + r.b);
    return t;
}

// Множення пари на число
Pair operator * (const Pair& l, const int k) {
    Pair t;
    t.setA(l.a * k);
    t.setB(l.b * k);
    return t;
}

// Множення числа на пару
Pair operator * (const int k, const Pair& r) {
    Pair t;
    t.setA(r.a * k);
    t.setB(r.b * k);
    return t;
}

// Форматування у рядок "(a, b)"
Pair::operator string() const {
    stringstream ss;
    ss << "(" << getA() << ", " << getB() << ")";
    return ss.str();
}

// Оператор виводу
ostream& operator << (ostream& out, const Pair& r) {
    return out << (string)r;
}

// Оператор вводу
istream& operator >> (istream& in, Pair& r) {
    int a, b;
    cout << "a = "; in >> a;
    cout << "b = "; in >> b;
    r.setA(a);
    r.setB(b);
    return in;
}