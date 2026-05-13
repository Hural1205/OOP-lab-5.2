#pragma once
#include <string>
#include <exception>
using namespace std;

// Варіант 4: порожній клас
class Empty {};

// Варіант 5: власний клас з полями
class Error {
    double a, b, c;
    string message;
public:
    Error(double a, double b, double c)
        : a(a), b(b), c(c),
        message("Invalid triangle sides: a = " + to_string(a) +
            ", b = " + to_string(b) +
            ", c = " + to_string(c)) {
    }

    string What() { return message; }
};

// Варіант 6: нащадок від std::exception
class E : public exception {
    double a, b, c;
    string message;
public:
    E(double a, double b, double c)
        : a(a), b(b), c(c),
        message("Invalid triangle sides: a = " + to_string(a) +
            ", b = " + to_string(b) +
            ", c = " + to_string(c)) {
    }

    string What() { return message; }
};
