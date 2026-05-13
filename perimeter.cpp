#include "perimeter.h"
#include <iostream>
using namespace std;

// Перевірка: сторони > 0 та виконується нерівність трикутника
bool isValid(double a, double b, double c) {
    return (a > 0 && b > 0 && c > 0) &&
        (a + b > c) && (a + c > b) && (b + c > a);
}

// Варіант 1: без специфікації
double Perimeter1(Triangle t) {
    if (!isValid(t.a, t.b, t.c))
        throw 1;
    return t.a + t.b + t.c;
}

// Варіант 2: throw(bad_exception)
double Perimeter2(Triangle t) throw(bad_exception) {
    if (!isValid(t.a, t.b, t.c))
        throw 1.0;
    return t.a + t.b + t.c;
}

// Варіант 3: throw(char)
double Perimeter3(Triangle t) throw(char) {
    if (!isValid(t.a, t.b, t.c))
        throw '0';
    return t.a + t.b + t.c;
}

// Варіант 4: throw(Empty)
double Perimeter4(Triangle t) throw(Empty) {
    if (!isValid(t.a, t.b, t.c))
        throw Empty();
    return t.a + t.b + t.c;
}

// Варіант 5: throw(Error)
double Perimeter5(Triangle t) throw(Error) {
    if (!isValid(t.a, t.b, t.c))
        throw Error(t.a, t.b, t.c);
    return t.a + t.b + t.c;
}

// Варіант 6: throw(E)
double Perimeter6(Triangle t) throw(E) {
    if (!isValid(t.a, t.b, t.c))
        throw E(t.a, t.b, t.c);
    return t.a + t.b + t.c;
}

void PrintPerimeter(double p) {
    cout << " Perimeter = " << p << endl;
}