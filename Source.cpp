#include <iostream>
#include <exception>
#include "structures.h"
#include "exceptions.h"
#include "perimeter.h"
#include "handlers.h"
using namespace std;

int main() {
    set_unexpected(FU);
    set_terminate(FT);

    Triangle t;
    cout << " a = ? "; cin >> t.a;
    cout << " b = ? "; cin >> t.b;
    cout << " c = ? "; cin >> t.c;

    // --- Варіант 1 ---
    try {
        PrintPerimeter(Perimeter1(t));
    }
    catch (int) {
        cout << " catch (int) <= Perimeter1(): invalid sides" << endl;
    }

    // --- Варіант 2 ---
    try {
        PrintPerimeter(Perimeter2(t));
    }
    catch (double) {
        cout << " catch (double) <= Perimeter2(): invalid sides" << endl;
    }

    // --- Варіант 3 ---
    try {
        PrintPerimeter(Perimeter3(t));
    }
    catch (char) {
        cout << " catch (char) <= Perimeter3(): invalid sides" << endl;
    }

    // --- Варіант 4 ---
    try {
        PrintPerimeter(Perimeter4(t));
    }
    catch (Empty) {
        cout << " catch (Empty) <= Perimeter4(): invalid sides" << endl;
    }

    // --- Варіант 5 ---
    try {
        PrintPerimeter(Perimeter5(t));
    }
    catch (Error e) {
        cout << " catch (Error) <= Perimeter5():" << endl;
        cout << " " << e.What() << endl;
    }

    // --- Варіант 6 ---
    try {
        PrintPerimeter(Perimeter6(t));
    }
    catch (E e) {
        cout << " catch (E) <= Perimeter6():" << endl;
        cout << " " << e.What() << endl;
    }
    catch (exception) {
        cout << " catch (exception) <= Perimeter6()" << endl;
    }

    return 0;
}