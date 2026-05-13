#pragma once
#include "structures.h"
#include "exceptions.h"

// Варіант 1: без специфікації виняткових ситуацій
double Perimeter1(Triangle t);

// Варіант 2: throw(bad_exception)
double Perimeter2(Triangle t) throw(bad_exception);

// Варіант 3: конкретна специфікація стандартного типу
double Perimeter3(Triangle t) throw(char);

// Варіант 4: власна виняткова ситуація — порожній клас
double Perimeter4(Triangle t) throw(Empty);

// Варіант 5: власна виняткова ситуація — клас з полями
double Perimeter5(Triangle t) throw(Error);

// Варіант 6: нащадок від std::exception з полями
double Perimeter6(Triangle t) throw(E);

void PrintPerimeter(double p);